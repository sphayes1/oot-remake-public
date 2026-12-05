#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class __attribute__((visibility("hidden"))) HorseJumpableObjectBaseDirTypeValue : int;
enum class __attribute__((visibility("hidden"))) HorseJumpableObjectRequiredJumpHeightValue : int;

class HorseJumpableObject {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getUseRequiredJumpHeight();
    HorseJumpableObjectRequiredJumpHeightValue& getRequiredJumpHeight();
    bool& getJumpIfDetectArea();
    HorseJumpableObjectBaseDirTypeValue& getBaseDirType();
    bool& getSkipDownCast();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    HorseJumpableObjectBaseDirTypeValue mBaseDirType;
    HorseJumpableObjectRequiredJumpHeightValue mRequiredJumpHeight;
    bool mJumpIfDetectArea;
    bool mSkipDownCast;
    bool mUseRequiredJumpHeight;
    unsigned char mUseRequiredJumpHeightOverride;
    unsigned char mRequiredJumpHeightOverride;
    unsigned char mJumpIfDetectAreaOverride;
    unsigned char mBaseDirTypeOverride;
    unsigned char mSkipDownCastOverride;
};

}  // namespace game::object
