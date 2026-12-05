#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionSeqContainerExecuteModeValue : int;
enum class __attribute__((visibility("hidden"))) ActionSeqContainerSequentialExecuteModeValue : int;
enum class __attribute__((visibility("hidden"))) ActionSeqContainerSequentialLoopModeValue : int;
enum class __attribute__((visibility("hidden"))) ActionSeqContainerUseConditionsResultModeValue : int;

class ActionSeqContainer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::ActionSeqContainerExecuteModeValue& getExecuteMode();
    game::bsa::ActionSeqContainerUseConditionsResultModeValue& getUseConditionsResultMode();
    game::bsa::ActionSeqContainerSequentialExecuteModeValue& getSequentialExecuteMode();
    game::bsa::ActionSeqContainerSequentialLoopModeValue& getSequentialLoopMode();

    unsigned char mReserved00[0xb0];
    ActionSeqContainerExecuteModeValue mExecuteMode;
    ActionSeqContainerSequentialExecuteModeValue mSequentialExecuteMode;
    ActionSeqContainerSequentialLoopModeValue mSequentialLoopMode;
    ActionSeqContainerUseConditionsResultModeValue mUseConditionsResultMode;
    unsigned char mExecuteModeOverride;
    unsigned char mUseConditionsResultModeOverride;
    unsigned char mSequentialExecuteModeOverride;
    unsigned char mSequentialLoopModeOverride;
};

}  // namespace game::bsa
