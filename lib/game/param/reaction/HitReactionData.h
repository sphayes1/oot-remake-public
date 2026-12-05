#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

enum class __attribute__((visibility("hidden"))) HitReactionDataMatrixTypeValue : int;
enum class __attribute__((visibility("hidden"))) HitReactionDataOverrideTypeValue : int;
enum class __attribute__((visibility("hidden"))) HitReactionDataPositionTypeValue : int;

class HitReactionData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mComment;
    sead::SafeString mKeyName;
    HitReactionDataMatrixTypeValue mMatrixType;
    HitReactionDataOverrideTypeValue mOverrideType;
    HitReactionDataPositionTypeValue mPositionType;
    unsigned char mKeyNameOverride;
    unsigned char mOverrideTypeOverride;
    unsigned char mPositionTypeOverride;
    unsigned char mMatrixTypeOverride;
    unsigned char mCommentOverride;
};

}  // namespace game::reaction
