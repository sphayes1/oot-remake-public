#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SignBoardParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    bool mIsCuttableSignBoard;
    unsigned char mEventNameOverride;
    unsigned char mIsCuttableSignBoardOverride;
};

}  // namespace game::object
