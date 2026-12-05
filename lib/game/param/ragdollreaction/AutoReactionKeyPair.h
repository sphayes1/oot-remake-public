#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ragdollreaction {

enum class __attribute__((visibility("hidden"))) AutoReactionKeyPairAnimationDriveKeyValue : int;
enum class __attribute__((visibility("hidden"))) AutoReactionKeyPairDamageKeyValue : int;

class AutoReactionKeyPair {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    AutoReactionKeyPairAnimationDriveKeyValue mAnimationDriveKey;
    AutoReactionKeyPairDamageKeyValue mDamageKey;
    bool mIsAllAnimationDriveKey;
    bool mIsAllDamageKey;
    unsigned char mIsAllDamageKeyOverride;
    unsigned char mDamageKeyOverride;
    unsigned char mIsAllAnimationDriveKeyOverride;
    unsigned char mAnimationDriveKeyOverride;
};

}  // namespace game::ragdollreaction
