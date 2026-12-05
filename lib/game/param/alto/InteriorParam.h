#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

enum class __attribute__((visibility("hidden"))) InteriorParamPanningModeValue : int;
enum class __attribute__((visibility("hidden"))) InteriorParamPresetTypeValue : int;

class InteriorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    InteriorParamPresetTypeValue& getPresetType();
    float& getInteriorSize();
    float& getSpreadMin();
    float& getRearSpeakerGain();
    InteriorParamPanningModeValue& getPanningMode();

    unsigned char mReserved00[0x38];
    float mInteriorSize;
    InteriorParamPanningModeValue mPanningMode;
    InteriorParamPresetTypeValue mPresetType;
    float mRearSpeakerGain;
    float mSpreadMin;
    unsigned char mPresetTypeOverride;
    unsigned char mInteriorSizeOverride;
    unsigned char mSpreadMinOverride;
    unsigned char mRearSpeakerGainOverride;
    unsigned char mPanningModeOverride;
};

}  // namespace alto
