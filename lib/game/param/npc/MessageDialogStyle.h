#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) MessageDialogStyleDisplayTypeValue : int;

class MessageDialogStyle {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:

    unsigned char mReserved0[56];
    game::npc::MessageDialogStyleDisplayTypeValue mDisplayType;
    unsigned char mDisplayTypeOverride;
};

}  // namespace game::npc
