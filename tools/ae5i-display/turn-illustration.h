#pragma once

#include <QPainterPath>
#include <QPixmap>
#include <QTimer>

// The diagram and live view use the same rear view, pivoting about the contact patch.
class TurnIllustration final : public QObject {
public:
    enum View { Trigger, Heading, Upright, Live };
    QWidget *canvas;
    explicit TurnIllustration(QWidget *parent) : canvas(new QWidget(parent)) {
        setParent(canvas);
        canvas->setAttribute(Qt::WA_TransparentForMouseEvents);
        canvas->installEventFilter(this);
        connect(&animation, &QTimer::timeout, this, [this] {
            const auto t = qMin(1.0, elapsed.elapsed() / 220.0);
            shown = start + (angle - start)*t*(2 - t);
            if (t >= 1 || !canvas->isVisible()) animation.stop();
            canvas->update();
        });
    }

    void illustrate(View mode, int degrees) {
        view = mode;
        shown = angle = degrees;
        canvas->update();
    }

    void reading(int degrees) {
        if (degrees == angle) return;
        animation.stop();
        if (angle != unavailable && degrees != unavailable && canvas->isVisible()) {
            start = shown;
            elapsed.start();
            animation.start(33);
        } else shown = degrees;
        angle = degrees;
        canvas->update();
    }

    enum { unavailable = 999 };

private:
    View view = Live;
    QTimer animation;
    QElapsedTimer elapsed;
    int angle = unavailable;
    qreal shown = 0, start = 0;
    const QColor mint{0, 255, 174}, yellow{250, 239, 81}, grey{161, 175, 184};

    static void label(QPainter &p, QRect rect, const QString &text, int size, QColor color) {
        QFont font(QStringLiteral("Alibaba PuHuiTi"));
        font.setPixelSize(size);
        font.setBold(true);
        p.setFont(font);
        p.setPen(color);
        p.drawText(rect, Qt::AlignCenter, text);
    }

    const QPixmap rear{QStringLiteral(":/res/AE4iMenu/LongMotoPic/ESS开启.png")};

    void lean(QPainter &p, int radius) {
        QPainterPath dial;
        dial.moveTo(-radius, 0);
        dial.arcTo(-radius, -radius, 2*radius, 2*radius, 180, -180);
        p.fillPath(dial, QColor(50, 70, 83));
        p.setPen(QPen(QColor(86, 109, 123), 2));
        p.drawLine(-radius, 0, radius, 0);
        p.drawArc(-radius, -radius, 2*radius, 2*radius, 20*16, 140*16);
        for (int i = -70; i <= 70; i += 5) {
            p.save();
            p.rotate(i);
            p.setPen(QPen(i % 15 ? QColor(135, 155, 168) : grey, i % 15 ? 2 : 3));
            p.drawLine(0, -radius, 0, -radius + (i % 15 ? 6 : 13));
            p.restore();
        }
        p.setPen(QPen(grey, 2, Qt::DashLine));
        p.drawLine(0, -radius - 6, 0, -radius * 9 / 10);
        p.save();
        if (angle != unavailable) {
            const QColor accent = view == Live ? mint : yellow;
            const int arc = qRound(16*shown);
            p.setPen(QPen(accent, 6, Qt::SolidLine, Qt::RoundCap));
            p.drawArc(-radius, -radius, 2*radius, 2*radius, 90*16, arc);
            if (view == Upright)
                p.drawArc(-radius, -radius, 2*radius, 2*radius, 90*16, -arc);
            p.rotate(-shown);
            p.setPen(QPen(accent, 3));
            p.drawLine(0, -radius * 3 / 4, 0, -radius);
        } else {
            p.setOpacity(0.45);
        }
        // The rear tyre touches the ground at (308, 376) in the stock 560 x 400 image.
        p.setRenderHint(QPainter::SmoothPixmapTransform);
        const qreal scale = radius / 413.0;
        p.scale(scale, scale);
        p.drawPixmap(-308, -376, rear);
        p.restore();
    }

    void heading(QPainter &p) {
        p.setPen(QPen(grey, 2, Qt::DashLine));
        p.drawLine(0, 42, 0, -165);
        p.setPen(QPen(yellow, 4));
        p.drawArc(-92, -92, 184, 184, 90*16, angle*16);
        p.save();
        p.rotate(-angle);
        p.setPen(QPen(grey, 2, Qt::DashLine));
        p.drawLine(0, 0, 0, -145);
        p.restore();
        const double radians = angle*3.14159265/180;
        QPainterPath road;
        road.moveTo(0, 62);
        road.lineTo(0, 28);
        road.quadTo(0, 0, -28*std::sin(radians), -28*std::cos(radians));
        road.lineTo(-150*std::sin(radians), -150*std::cos(radians));
        for (int width : {38, 6}) {
            p.setPen(QPen(width == 38 ? QColor(31, 49, 57) : mint, width, Qt::SolidLine, Qt::RoundCap));
            p.drawPath(road);
        }
        p.rotate(-angle);
        p.drawLine(-11, -138, 0, -151);
        p.drawLine(11, -138, 0, -151);
    }

    bool eventFilter(QObject *, QEvent *event) override {
        if (event->type() != QEvent::Paint) return false;
        QPainter p(canvas);
        p.setRenderHint(QPainter::Antialiasing);
        p.fillRect(canvas->rect(), Qt::black);
        p.save();
        if (view == Live) {
            p.translate(336, 467);
            lean(p, 290);
        } else if (view == Heading) {
            p.translate(286, 180);
            heading(p);
        } else {
            p.translate(226, 239);
            lean(p, 209);
        }
        p.restore();
        if (view != Live) {
            label(p, QRect(0, 245, canvas->width(), 56), QString::number(angle) + QStringLiteral("°"), 44, yellow);
            return true;
        }
        label(p, QRect(14, 56, 444, 66), QStringLiteral("车身倾斜角度显示"), 50, Qt::white);
        label(p, QRect(2, 308, 80, 42), QStringLiteral("左"), 25, grey);
        label(p, QRect(590, 308, 80, 42), QStringLiteral("右"), 25, grey);
        const bool valid = angle != unavailable;
        const QString side = !valid ? QStringLiteral("暂无倾角数据") : !angle ? QStringLiteral("直立")
            : angle > 0 ? QStringLiteral("向左倾斜") : QStringLiteral("向右倾斜");
        label(p, QRect(645, 172, 360, 62), side, 35, valid ? mint : grey);
        label(p, QRect(645, 225, 360, 158), valid ? QString::number(qAbs(angle)) + QStringLiteral("°")
                                                : QStringLiteral("--°"), 118, Qt::white);
        label(p, QRect(645, 386, 360, 48), QStringLiteral("车尾视角"), 24, grey);
        label(p, QRect(10, 516, 218, 40), QStringLiteral("按「BACK」返回"), 22, Qt::white);
        label(p, QRect(580, 516, 425, 40), QStringLiteral("按确认键或右键重置平面"), 22, mint);
        return true;
    }
};
