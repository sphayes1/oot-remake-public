#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GhostPicturePerformerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mMovableBoxAllCorrectASCommnad;
    sead::SafeString mMovableBoxCorrectPosASCommnad;
    sead::Vector3f mSnapshotCameraAtOffset;
    float mSnapshotCameraDistance;
    sead::Vector3f mSnapshotCameraPosOffset;
    unsigned char mSnapshotCameraDistanceOverride;
    unsigned char mSnapshotCameraPosOffsetOverride;
    unsigned char mSnapshotCameraAtOffsetOverride;
    unsigned char mMovableBoxCorrectPosASCommnadOverride;
    unsigned char mMovableBoxAllCorrectASCommnadOverride;
};

}  // namespace game::enemy
