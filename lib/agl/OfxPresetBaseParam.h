#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class OfxPresetBaseParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getPosition();
    float& getRadius();
    float& getCoreRadius();
    float& getVerticesBias();
    float& getDepthOffset();
    sead::Vector2f& getScrEdgeSize();
    sead::Vector3f& getDirection();
    bool& getPseudoOccl();
    bool& getIsFixPosX();
    bool& getIsFixPosY();
    bool& getIsFixPosZ();
    sead::SafeString& getPresetName();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mPresetName;
    float mCoreRadius;
    float mDepthOffset;
    sead::Vector3f mDirection;
    sead::Vector3f mPosition;
    float mRadius;
    sead::Vector2f mScrEdgeSize;
    float mVerticesBias;
    bool mIsFixPosX;
    bool mIsFixPosY;
    bool mIsFixPosZ;
    bool mPseudoOccl;
    unsigned char mPositionOverride;
    unsigned char mRadiusOverride;
    unsigned char mCoreRadiusOverride;
    unsigned char mVerticesBiasOverride;
    unsigned char mDepthOffsetOverride;
    unsigned char mScrEdgeSizeOverride;
    unsigned char mDirectionOverride;
    unsigned char mPseudoOcclOverride;
    unsigned char mIsFixPosXOverride;
    unsigned char mIsFixPosYOverride;
    unsigned char mIsFixPosZOverride;
    unsigned char mPresetNameOverride;
};

}  // namespace agl
