#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class PouchItemParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorShort;
    sead::SafeString mPouchActorShort;
    bool mIsUsableAdult;
    bool mIsUsableChild;
    unsigned char mActorShortOverride;
    unsigned char mIsUsableAdultOverride;
    unsigned char mIsUsableChildOverride;
    unsigned char mPouchActorShortOverride;
};

}  // namespace game::ui
