#include "include/moviedb.h"
#include "mainwindow.h"
#include <QApplication>

const std::string API_KEY = "eyJhbGciOiJIUzI1NiJ9.eyJhdWQiOiJjY2JmZDY0YTkxOGRhNzI5MTAwYjNjMmJkYjExYjk4NiIsIm5iZiI6MTc4MTc4NDE2My40ODEsInN1YiI6IjZhMzNkZTYzZTQwYjM5N2VlODZiMGQyYyIsInNjb3BlcyI6WyJhcGlfcmVhZCJdLCJ2ZXJzaW9uIjoxfQ.htCdmrO9eWSkexu4wssGdRiW9_IiiamYoXmSOp6Rlr4";

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    MovieAPI api(API_KEY);
    api.testRequest();
    // MainWindow   w;
    // w.show();
    return a.exec();
}
