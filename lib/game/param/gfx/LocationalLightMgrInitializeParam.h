#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightMgrInitializeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mCubeMap_ObjNum;
    int mLight_AmplifierNum;
    int mLight_LineNum;
    int mLight_NaviNum;
    int mLight_PointNum;
    int mLight_SpotNum;
    int mRig_ObjNum;
    int mRig_PreActorNum;
    unsigned char mLight_PointNumOverride;
    unsigned char mLight_LineNumOverride;
    unsigned char mLight_SpotNumOverride;
    unsigned char mLight_NaviNumOverride;
    unsigned char mLight_AmplifierNumOverride;
    unsigned char mRig_ObjNumOverride;
    unsigned char mRig_PreActorNumOverride;
    unsigned char mCubeMap_ObjNumOverride;
};

}  // namespace game::gfx
