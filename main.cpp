#include <QGuiApplication>
#include <QQuickView>
#include <QQuickItem>
#include <QStringList>
#include <QSurfaceFormat>

int main(int argc, char* argv[])
{
    QGuiApplication app(argc, argv);
    const QStringList args = app.arguments().mid(1);
    const bool fullscreen = args.contains(QLatin1String("--fullscreen"), Qt::CaseInsensitive);

    QQuickView view;
    if (args.contains(QLatin1String("--multisample"), Qt::CaseInsensitive)) {
        QSurfaceFormat format = view.requestedFormat();
        format.setSamples(4);
        view.setFormat(format);
    }
    view.setResizeMode(QQuickView::SizeRootObjectToView);
    view.setSource(QUrl(QStringLiteral("qrc:/main.qml")));

    if (fullscreen)
        view.showFullScreen();
    else
        view.show();

    return app.exec();
}
