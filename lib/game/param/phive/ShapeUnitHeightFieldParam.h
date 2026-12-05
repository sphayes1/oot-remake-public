#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitHeightFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    bool& getUseBinary();
    sead::SafeString& getPath();
    bool& getAutoGenFromModel();
    sead::Vector2f& getHalfExtents();
    float& getMinY();
    float& getMaxY();
    pp::Vector2i& getResolution();
    bool& getIsUseExtension();
    bool& getIsEnableAdaptiveDivideCell();

    unsigned char mReserved00[0x60];
    sead::SafeString mName;
    sead::SafeString mPath;
    sead::Vector2f mHalfExtents;
    float mMaxY;
    float mMinY;
    pp::Vector2i mResolution;
    bool mAutoGenFromModel;
    bool mIsEnableAdaptiveDivideCell;
    bool mIsUseExtension;
    bool mUseBinary;
    unsigned char mNameOverride;
    unsigned char mUseBinaryOverride;
    unsigned char mPathOverride;
    unsigned char mAutoGenFromModelOverride;
    unsigned char mReserved90[0x1];
    unsigned char mHalfExtentsOverride;
    unsigned char mMinYOverride;
    unsigned char mMaxYOverride;
    unsigned char mResolutionOverride;
    unsigned char mIsUseExtensionOverride;
    unsigned char mIsEnableAdaptiveDivideCellOverride;
};

}  // namespace phive
