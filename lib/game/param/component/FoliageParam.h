#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) FoliageParamDrawTypeValue : int;

class FoliageParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    FoliageParamDrawTypeValue& getDrawType();
    sead::SafeString& getShootLeafList();
    sead::SafeString& getShootBranchList();
    sead::SafeString& getUndergrowth4();
    sead::SafeString& getUndergrowth8();

    unsigned char mReserved00[0x38];
    sead::SafeString mShootBranchList;
    sead::SafeString mShootLeafList;
    sead::SafeString mUndergrowth4;
    sead::SafeString mUndergrowth8;
    FoliageParamDrawTypeValue mDrawType;
    unsigned char mDrawTypeOverride;
    unsigned char mShootLeafListOverride;
    unsigned char mShootBranchListOverride;
    unsigned char mUndergrowth4Override;
    unsigned char mUndergrowth8Override;
};

}  // namespace game::component
