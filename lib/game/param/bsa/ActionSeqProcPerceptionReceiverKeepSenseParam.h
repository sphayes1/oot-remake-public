#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionSeqProcPerceptionReceiverKeepSenseParamSenseTypeValue : int;

class ActionSeqProcPerceptionReceiverKeepSenseParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcPerceptionReceiverKeepSenseParamSenseTypeValue& getSenseType();
    bool& getEnable();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcPerceptionReceiverKeepSenseParamSenseTypeValue mSenseType;
    bool mEnable;
    unsigned char mSenseTypeOverride;
    unsigned char mEnableOverride;
};

}  // namespace game::bsa
