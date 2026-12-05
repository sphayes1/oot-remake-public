#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocalDepthShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    float mAoShadowUpperDampEnd;
    float mAoShadowUpperDampStart;
    float mNPCFadeEnd;
    float mNPCFadeStart;
    float mZDirEfficiencyInDungeon;
    unsigned char mReserved9c[0x2];
    unsigned char mNPCFadeStartOverride;
    unsigned char mNPCFadeEndOverride;
    unsigned char mZDirEfficiencyInDungeonOverride;
    unsigned char mAoShadowUpperDampStartOverride;
    unsigned char mAoShadowUpperDampEndOverride;
};

}  // namespace game::gfx
