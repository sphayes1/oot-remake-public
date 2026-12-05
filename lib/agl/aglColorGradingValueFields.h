#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepBaseParam {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class HdrColorGradingStepBaseParam {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace agl

namespace agl {

class ColorCorrectionStepCurveRGBParam : public ColorCorrectionStepBaseParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getCurveR();
    pp::Curve& getCurveG();
    pp::Curve& getCurveB();
    pp::Curve& getCurveA();
};

class HdrColorGradingStepHueCurveParam : public HdrColorGradingStepBaseParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getHueVsHue();
    pp::Curve& getHueVsSat();
    pp::Curve& getHueVsLuma();
};

class HdrColorGradingStepRgbCurveParam : public HdrColorGradingStepBaseParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getRgbCurveR();
    pp::Curve& getRgbCurveG();
    pp::Curve& getRgbCurveB();
    pp::Curve& getRgbCurveW();
};

}  // namespace agl
