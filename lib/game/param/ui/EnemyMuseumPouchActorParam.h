#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class EnemyMuseumPouchActorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorShort();
    int& getNum();
    bool& getIsEquip();

    unsigned char mReserved00[0x38];
    sead::SafeString mActorShort;
    int mNum;
    bool mIsEquip;
    unsigned char mActorShortOverride;
    unsigned char mNumOverride;
    unsigned char mIsEquipOverride;
};

}  // namespace game::ui
