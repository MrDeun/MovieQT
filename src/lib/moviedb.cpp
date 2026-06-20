#include "../include/moviedb.h"
#include "nlohmann/json_fwd.hpp"
#include "qjsonobject.h"
#include "qnetworkreply.h"
#include <QJsonObject>
#include <QNetworkReply>
#include <QNetworkRequest>

#include <nlohmann/json.hpp>

#include <print>

void MovieAPI::testRequest() {
  QNetworkRequest req(QUrl("https://api.themoviedb.org/3/authentication"));
  req.setRawHeader("Authorization", std::format("Bearer {}", API_KEY).data());
  req.setRawHeader("accept", "application/json");

  connect(&manager, &QNetworkAccessManager::finished, this,
          [](QNetworkReply *res) {
            if (res->error() == QNetworkReply::NoError) {
              nlohmann::json j = nlohmann::json::parse(res->readAll().data());
              std::println("{}", j.dump());
            } else {
              std::println("ERROR: {}", res->errorString().toStdString());
            //   nlohmann::json j = nlohmann::json::parse(res->readAll().data());
            //   std::println("{}", res->readAll());
            }
          });

  manager.get(req);
}