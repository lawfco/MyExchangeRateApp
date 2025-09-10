#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QJsonDocument>
#include <QJsonObject>;
#include <QJsonArray>

// constructor
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    prepareCountryList();
    populateCountryList();
    apiKey = "dbc82b012fb124e34f6de757";
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_buttonGetRate_clicked()
{
    QString sourceCountry = ui->comboBoxSourceCountry->currentText().split(",")[2].trimmed();
    QString destinationCountry = ui->comboBoxDestinationCountry->currentText().split(",")[2].trimmed();

    qDebug() << "Source Country: " << sourceCountry << ", Dest Country: " << destinationCountry;

    getExchangeRate(sourceCountry);
}

void MainWindow::prepareCountryList()
{
    // 75 common country currencies
    countryList = {
       "ARGENTINA, Argentine Peso, ARS",
       "AUSTRALIA, Australian Dollar, AUD",
       "AUSTRIA, Euro, EUR",
       "BANGLADESH, Bangladeshi Taka, BDT",
       "BELGIUM, Euro, EUR",
       "BRAZIL, Brazilian Real, BRL",
       "CANADA, Canadian Dollar, CAD",
       "CHILE, Chilean Peso, CLP",
       "CHINA, Chinese Yuan, CNY",
       "COLOMBIA, Colombian Peso, COP",
       "CZECH REPUBLIC, Czech Koruna, CZK",
       "DENMARK, Danish Krone, DKK",
       "EGYPT, Egyptian Pound, EGP",
       "ESTONIA, Euro, EUR",
       "FIJI, Fijian Dollar, FJD",
       "FINLAND, Euro, EUR",
       "FRANCE, Euro, EUR",
       "GERMANY, Euro, EUR",
       "GREECE, Euro, EUR",
       "HONG KONG, Hong Kong Dollar, HKD",
       "HUNGARY, Hungarian Forint, HUF",
       "ICELAND, Icelandic Krona, ISK",
       "INDIA, Indian Rupee, INR",
       "INDONESIA, Indonesian Rupiah, IDR",
       "IRAN, Iranian Rial, IRR",
       "IRAQ, Iraqi Dinar, IQD",
       "IRELAND, Euro, EUR",
       "ISRAEL, Israeli Shekel, ILS",
       "ITALY, Euro, EUR",
       "JAPAN, Japanese Yen, JPY",
       "KENYA, Kenyan Shilling, KES",
       "KUWAIT, Kuwaiti Dinar, KWD",
       "LATVIA, Euro, EUR",
       "LITHUANIA, Euro, EUR",
       "LUXEMBOURG, Euro, EUR",
       "MALAYSIA, Malaysian Ringgit, MYR",
       "MEXICO, Mexican Peso, MXN",
       "MOROCCO, Moroccan Dirham, MAD",
       "NETHERLANDS, Euro, EUR",
       "NEW ZEALAND, New Zealand Dollar, NZD",
       "NIGERIA, Nigerian Naira, NGN",
       "NORWAY, Norwegian Krone, NOK",
       "OMAN, Omani Rial, OMR",
       "PAKISTAN, Pakistani Rupee, PKR",
       "PERU, Peruvian Sol, PEN",
       "PHILIPPINES, Philippine Peso, PHP",
       "POLAND, Polish Zloty, PLN",
       "PORTUGAL, Euro, EUR",
       "QATAR, Qatari Riyal, QAR",
       "ROMANIA, Romanian Leu, RON",
       "RUSSIA, Russian Ruble, RUB",
       "SAUDI ARABIA, Saudi Riyal, SAR",
       "SERBIA, Serbian Dinar, RSD",
       "SINGAPORE, Singapore Dollar, SGD",
       "SLOVAKIA, Euro, EUR",
       "SLOVENIA, Euro, EUR",
       "SOUTH AFRICA, South African Rand, ZAR",
       "SOUTH KOREA, South Korean Won, KRW",
       "SPAIN, Euro, EUR",
       "SRI LANKA, Sri Lankan Rupee, LKR",
       "SWEDEN, Swedish Krona, SEK",
       "SWITZERLAND, Swiss Franc, CHF",
       "TAIWAN, New Taiwan Dollar, TWD",
       "THAILAND, Thai Baht, THB",
       "TURKEY, Turkish Lira, TRY",
       "UKRAINE, Ukrainian Hryvnia, UAH",
       "UNITED ARAB EMIRATES, UAE Dirham, AED",
       "UNITED KINGDOM, Pound Sterling, GBP",
       "UNITED STATES, US Dollar, USD",
       "URUGUAY, Uruguayan Peso, UYU",
       "VENEZUELA, Venezuelan Bolívar, VES",
       "VIETNAM, Vietnamese Dong, VND"
    };

}

void MainWindow::populateCountryList()
{
    ui->comboBoxSourceCountry->addItems(countryList);
    ui->comboBoxDestinationCountry->addItems(countryList);
}

void MainWindow::getExchangeRate(QString sourceCountry)
{
    manager = new QNetworkAccessManager(this);
    QString url = QString("https://v6.exchangerate-api.com/v6/%1/latest/%2").arg(apiKey).arg(sourceCountry);
    qDebug() << url;

    QNetworkRequest request((QUrl(url)));
    reply = manager->get(request);

    connect(reply, &QNetworkReply::finished, this, &MainWindow::onDataReceived);

    if(reply->error() != QNetworkReply::NoError) {
        qDebug() << "Network Error: " << reply->errorString();
        QMessageBox msgBox;
        msgBox.setText("Network Error: No data found.");
        msgBox.exec();
    }
}

void MainWindow::onDataReceived()
{
    qDebug() << "onDataReceived()...";
    QNetworkReply *reply = qobject_cast<QNetworkReply*>(sender());

    if(reply->error() == QNetworkReply::NoError) {
        qDebug() << "Data Received";
        QJsonDocument jsonData = QJsonDocument::fromJson(reply->readAll());
        QJsonObject jsonObj = jsonData.object();
        QString jsonString = jsonData.toJson(QJsonDocument::Indented);
        qDebug() << jsonString;

        QString destCountry = ui->comboBoxDestinationCountry->currentText().split(",")[2].trimmed();
        double amount = ui->dSBAmountToConvert->value();

        double exchangeRate = jsonObj["conversion_rates"].toObject()[destCountry].toDouble();

        double convertedAmount = amount * exchangeRate;
        ui->labelExRate->setText(QString::number(convertedAmount));
    }
    else {
        qDebug() << "Network Error: " << reply->errorString();
        qDebug() << reply->readAll();

        QMessageBox msgBox;
        msgBox.setText("No data found: " + reply->errorString());
        msgBox.exec();
    }

    reply->deleteLater();
}

