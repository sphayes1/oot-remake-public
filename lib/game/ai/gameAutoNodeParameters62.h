#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryInvertBool : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mBool_1;
};

class QueryGetBoolSimple : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mBool_1;
};

class QueryMathInvertVecotr3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_1;
};

class QueryMathAxisRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mAxis;
    ParamPtr<float> mRadAngle;
    ParamPtr<sead::Vector3f> mVector_3;
};

class QueryOffsetTypeTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mOffsetType;
    ParamPtr<sead::Vector3f> mOffsetPos;
    ParamPtr<sead::Vector3f> mTargetPos_3;
};

class QueryMathrad2deg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32_1;
};

class QueryMathNormalizeVector : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector3f;
    ParamPtr<sead::Vector3f> mVector3f_1;
    ParamPtr<float> mMagnitude;
};

class QueryMathfClamp2 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mMax;
    ParamPtr<float> mF32;
    ParamPtr<float> mF32_3;
};

class OneShotAIScheduleSetLookIKTargetForResponse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
};

class QueryMathRotateMat33FAndVector3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_2;
};

class QueryPerceptionFilterAffinity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mInvert;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<void*> mPerceiveDataList_2;
    ParamPtr<int32_t> mPerceptionEmitAffinity;
};

class OneShotPhysicsRigidBodyRequestAddToWorldByInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
};

class OneShotPhysicsRigidBodyRequestRemoveFromWorldByInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
};

class QueryPerceptionSortPerceiveDataList : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSortMethod;
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<void*> mPerceiveDataList_3;
};

class OneShotSetOwnAsInstrumentPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class QueryGetVec3fSimple : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_1;
};

class QueryMathMakeXZVector3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_1;
};

class QueryMathMulF32AndVector3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_2;
};

class QueryMathRotateAxisMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33f;
    ParamPtr<sead::Vector3f> mRotateAxis;
    ParamPtr<float> mRotAmountRad;
    ParamPtr<void*> mMat33f_3;
};

class QueryGetAIElementResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResult;
    ParamPtr<int32_t> mResult_1;
};

class QueryMathRotateAroundAxisY : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector3f;
    ParamPtr<float> mRad;
    ParamPtr<sead::Vector3f> mVector3f_2;
};

class QueryInvertF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32_1;
};

class SeqOneShotLoadBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBancParam;
    ParamPtr<sead::SafeString> mBancParam_1;
};

class QueryPathToName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mString;
    ParamPtr<sead::SafeString> mString_1;
};

class QueryGetGameDataPathToName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mString;
    ParamPtr<sead::SafeString> mString_1;
};

class QueryGameBancParamMQName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mGameBancParamName;
    ParamPtr<sead::SafeString> mGameBancParamName_1;
};

class QueryInvertVector3fWithBool : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_2;
};

class QueryBlackboardOverwriteParamAddBool : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    ParamPtr<bool> mBool;
};

class OneShotXLinkFade : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSet;
};

class HoldGeneralDelayBool : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mBool;
    ParamPtr<float> mFrame;
    ParamPtr<int32_t> mDelayBoolValue;
    ParamPtr<bool> mBool_3;
};

class OperateInvertBool_80a46970 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mBool_1;
};

class SeqQueryInvertBool : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mBool_1;
};

class QueryMathInverseMat34f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34F;
    ParamPtr<void*> mMat34F_1;
};

class OneShotPhysicsSetSystemGroupIDEntityByActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

}  // namespace game::ai
