#pragma once

namespace pp {

class CurveData {
public:
    virtual void update() = 0;

protected:
    CurveData(unsigned long kind, float scale, int count, const float* points);
    CurveData(int kind, float scale, int count, const float* points)
        : mMode{kind, scale}, mCount(count), mPoints(points) {}

private:
    struct Mode {
        int kind;
        float scale;
    };
    alignas(8) Mode mMode;
    int mCount;
    const float* mPoints;
};

class Curve : public CurveData {
public:
    void update() override;
    Curve(int kind, float scale, int count, const float* points)
        : CurveData(kind, scale, count, points) {}
    Curve(unsigned long kind, float scale, int count, const float* points)
        : CurveData(kind, scale, count, points) {}
};

static_assert(sizeof(Curve) == 0x20);

}  // namespace pp
