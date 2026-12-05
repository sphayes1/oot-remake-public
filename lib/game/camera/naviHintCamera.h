#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

class ActorPositionDataBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

enum class NaviHintCameraDataTypeValue : int;
enum class __attribute__((visibility("hidden"))) NaviHintCameraDataAABBTypeValue : int;

class NaviHintCameraData : public game::apc::ActorPositionDataBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getIndexString();
    bool& getIsUseCreatorParam();
    NaviHintCameraDataTypeValue& getType();
    sead::Vector3f& getOffset();
    NaviHintCameraDataAABBTypeValue& getAABBType();
    float& getToleranceAngle();
    float& getAABBScale();
    float& getMaxFovy();
    float& getMinFovy();
    float& getMaxFovyAABBAreaRate();
    float& getMinFovyAABBAreaRate();

    unsigned char mReserved00[0x60];
    sead::SafeString mIndexString;
    float mAABBScale;
    NaviHintCameraDataAABBTypeValue mAABBType;
    float mMaxFovy;
    float mMaxFovyAABBAreaRate;
    float mMinFovy;
    float mMinFovyAABBAreaRate;
    sead::Vector3f mOffset;
    float mToleranceAngle;
    NaviHintCameraDataTypeValue mType;
    bool mIsUseCreatorParam;
    unsigned char mIndexStringOverride;
    unsigned char mIsUseCreatorParamOverride;
    unsigned char mTypeOverride;
    unsigned char mReserved98[0x1];
    unsigned char mOffsetOverride;
    unsigned char mAABBTypeOverride;
    unsigned char mToleranceAngleOverride;
    unsigned char mAABBScaleOverride;
    unsigned char mMaxFovyOverride;
    unsigned char mMinFovyOverride;
    unsigned char mMaxFovyAABBAreaRateOverride;
    unsigned char mMinFovyAABBAreaRateOverride;
};

}  // namespace game::apc
