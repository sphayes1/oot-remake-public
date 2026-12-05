#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class HelperBonePoseDrivenObjects {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getBaseRotate();

    unsigned char mReserved00[0x10];
    pp::ObjectParentLink<HelperBonePoseDrivenObjects> mParent;
    unsigned char mReserved28[0x38];
    pp::EmbeddedParameter* mBendH;
    pp::EmbeddedParameter* mBendV;
    unsigned char mReserved70[0x8];
    pp::EmbeddedParameter* mRoll;
    pp::EmbeddedParameter* mScaleX;
    pp::EmbeddedParameter* mScaleY;
    pp::EmbeddedParameter* mScaleZ;
    pp::EmbeddedParameter* mTranslateX;
    pp::EmbeddedParameter* mTranslateY;
    pp::EmbeddedParameter* mTranslateZ;
    unsigned char mReservedb0[0x35];
    unsigned char mOverrideFlags[9];
};

}  // namespace phive
