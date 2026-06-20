#ifndef MOVIEDB_DEF
#define MOVIEDB_DEF

#include "QtNetwork/qnetworkaccessmanager.h"
#include "qobject.h"
#include <QObject>
#include <QtNetwork/QNetworkAccessManager>

class MovieAPI : QObject {
  Q_OBJECT
private:
  const std::string API_KEY;
  QNetworkAccessManager manager;

public:
  MovieAPI() = delete;
  MovieAPI(const std::string &API_KEY_) : manager(this), API_KEY(API_KEY_) {}

  void testRequest();
};

#endif