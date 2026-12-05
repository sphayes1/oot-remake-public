#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class GanonSendOpenMessageInGameParamElementEmotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) GanonSendOpenMessageInGameParamElementSendTargetTypeValue : int;

class GanonSendOpenMessageInGameParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::enemy::GanonSendOpenMessageInGameParamElementSendTargetTypeValue& getSendTargetType();
    sead::SafeString& getLabel();
    game::enemy::GanonSendOpenMessageInGameParamElementEmotionTypeValue& getEmotionType();
    float& getPreIntervalFrame();
    float& getFrame();
    float& getPostIntervalFrame();
    unsigned int& getGameDataBoolHash();

    unsigned char mReserved00[0x38];
    sead::SafeString mLabel;
    GanonSendOpenMessageInGameParamElementEmotionTypeValue mEmotionType;
    float mFrame;
    unsigned int mGameDataBoolHash;
    float mPostIntervalFrame;
    float mPreIntervalFrame;
    GanonSendOpenMessageInGameParamElementSendTargetTypeValue mSendTargetType;
    unsigned char mSendTargetTypeOverride;
    unsigned char mLabelOverride;
    unsigned char mEmotionTypeOverride;
    unsigned char mPreIntervalFrameOverride;
    unsigned char mFrameOverride;
    unsigned char mPostIntervalFrameOverride;
    unsigned char mGameDataBoolHashOverride;
};

}  // namespace game::enemy
