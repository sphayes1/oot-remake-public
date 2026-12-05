#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class __attribute__((visibility("hidden"))) ResolutionParamResolutionLevelPaletteTypeValue : int;

class ResolutionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Vector2i& getBaseResolution();
    pp::Vector2i& getFinalImageResolution();
    game::gfx::ResolutionParamResolutionLevelPaletteTypeValue& getResolutionLevelPaletteType();

    unsigned char mReserved00[0x38];
    pp::Vector2i mBaseResolution;
    pp::Vector2i mFinalImageResolution;
    ResolutionParamResolutionLevelPaletteTypeValue mResolutionLevelPaletteType;
    unsigned char mBaseResolutionOverride;
    unsigned char mFinalImageResolutionOverride;
    unsigned char mResolutionLevelPaletteTypeOverride;
};

}  // namespace game::gfx
