#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

enum class __attribute__((visibility("hidden"))) DropTableDropReasonValue : int;

class DropTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::drop::DropTableDropReasonValue& getDropReason();
    sead::SafeString& getDropTableName();
    bool& getNotReplaceOnUnlockCondition();

    unsigned char mReserved00[0x38];
    sead::SafeString mDropTableName;
    unsigned char mReserved40[0x28];
    DropTableDropReasonValue mDropReason;
    bool mNotReplaceOnUnlockCondition;
    unsigned char mReserved6d[0x1];
    unsigned char mDropReasonOverride;
    unsigned char mDropTableNameOverride;
    unsigned char mNotReplaceOnUnlockConditionOverride;
};

}  // namespace game::drop
