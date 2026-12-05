#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckGameData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataPath();
    bool& getIsReverseCondition();
    bool& getIsTrimGameDataPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mGameDataPath;
    bool mIsReverseCondition;
    bool mIsTrimGameDataPath;
    unsigned char mGameDataPathOverride;
    unsigned char mIsReverseConditionOverride;
    unsigned char mIsTrimGameDataPathOverride;
};

}  // namespace game::attention
