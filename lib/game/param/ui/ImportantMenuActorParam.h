#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class ImportantMenuActorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mInputDown;
    sead::SafeString mInputLeft;
    sead::SafeString mInputRight;
    sead::SafeString mInputUp;
    sead::Vector3f mDetailPos;
    sead::Vector3f mDetailPosNoMedal;
    unsigned char mInputUpOverride;
    unsigned char mInputDownOverride;
    unsigned char mInputLeftOverride;
    unsigned char mInputRightOverride;
    unsigned char mDetailPosNoMedalOverride;
    unsigned char mDetailPosOverride;
};

}  // namespace game::ui
