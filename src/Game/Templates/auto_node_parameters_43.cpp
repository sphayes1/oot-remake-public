#include "game/ai/gameAutoNodeParameters43.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char BaseString[] = "BaseString";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterX[] = "CenterX";
inline constexpr char CenterY[] = "CenterY";
inline constexpr char Close[] = "Close";
inline constexpr char Color[] = "Color";
inline constexpr char CountFrame[] = "CountFrame";
inline constexpr char Day[] = "Day";
inline constexpr char DebugPrintString[] = "DebugPrintString";
inline constexpr char DrawFrames[] = "DrawFrames";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char Enable[] = "Enable";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char EventName[] = "EventName";
inline constexpr char F32[] = "F32";
inline constexpr char F32Base[] = "F32Base";
inline constexpr char FallHeightThreshold[] = "FallHeightThreshold";
inline constexpr char FontScale[] = "FontScale";
inline constexpr char FormatString[] = "FormatString";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Height[] = "Height";
inline constexpr char Hold[] = "Hold";
inline constexpr char HoldTime[] = "HoldTime";
inline constexpr char Hour[] = "Hour";
inline constexpr char ImagePath[] = "ImagePath";
inline constexpr char In_ShowDebugInfo[] = "In_ShowDebugInfo";
inline constexpr char In_TurnToTargetRotateSpeed[] = "In_TurnToTargetRotateSpeed";
inline constexpr char In_TurnToTargetRotateStopAngle[] = "In_TurnToTargetRotateStopAngle";
inline constexpr char In_UseApproachFrontDirToTargetDir[] = "In_UseApproachFrontDirToTargetDir";
inline constexpr char In_UseSideDir[] = "In_UseSideDir";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char Int[] = "Int";
inline constexpr char IsChange[] = "IsChange";
inline constexpr char IsClearRefCount[] = "IsClearRefCount";
inline constexpr char IsCountFinish[] = "IsCountFinish";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnableGrab[] = "IsEnableGrab";
inline constexpr char IsEnvCold[] = "IsEnvCold";
inline constexpr char IsEnvSandStorm[] = "IsEnvSandStorm";
inline constexpr char IsEnvScorching[] = "IsEnvScorching";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsHold[] = "IsHold";
inline constexpr char IsHoldUp[] = "IsHoldUp";
inline constexpr char IsImmediately[] = "IsImmediately";
inline constexpr char IsLava[] = "IsLava";
inline constexpr char IsNeedRequest[] = "IsNeedRequest";
inline constexpr char IsOpen[] = "IsOpen";
inline constexpr char IsPoisonBogWater[] = "IsPoisonBogWater";
inline constexpr char IsPrintWhenEnter[] = "IsPrintWhenEnter";
inline constexpr char IsPrintWhenLeave[] = "IsPrintWhenLeave";
inline constexpr char IsPrintWhenUpdate[] = "IsPrintWhenUpdate";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsSafety[] = "IsSafety";
inline constexpr char IsStopOnSleep[] = "IsStopOnSleep";
inline constexpr char IsSubmerged[] = "IsSubmerged";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsWaitSpecificOnly[] = "IsWaitSpecificOnly";
inline constexpr char KeepAspectRatio[] = "KeepAspectRatio";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LogicBlackboardType[] = "LogicBlackboardType";
inline constexpr char Message[] = "Message";
inline constexpr char Minute[] = "Minute";
inline constexpr char Month[] = "Month";
inline constexpr char MoveHeight[] = "MoveHeight";
inline constexpr char Option[] = "Option";
inline constexpr char OutIsTurnFinished[] = "OutIsTurnFinished";
inline constexpr char Output[] = "Output";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char Reason[] = "Reason";
inline constexpr char Result[] = "Result";
inline constexpr char SafePos[] = "SafePos";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Second[] = "Second";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char VisibleSeconds[] = "VisibleSeconds";
inline constexpr char WarpPos[] = "WarpPos";
inline constexpr char Width[] = "Width";
inline constexpr char Year[] = "Year";
}  // namespace parameterKeys

void QueryVolvagiaGetMoveTargetPosAndDir::bindParameters() {
    bindFloatInput(parameterKeys::MoveHeight, mMoveHeight);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::TargetDir, mTargetDir);
}

void QueryVolvagiaGetRoomCenterPos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindIntOutput(parameterKeys::Index, mIndex);
}

void QueryWallmasterGetIsTargetEnableGrab::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsEnableGrab, mIsEnableGrab);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryWallmasterGetWarpPosFromAnchor::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
    bindVectorOutput(parameterKeys::WarpPos, mWarpPos);
}

void QueryWallmasterSafetyCheckCeiling::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorOutput(parameterKeys::SafePos, mSafePos);
}

void QueryWallmasterSafetyCheckFallAttackPosition::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolOutput(parameterKeys::IsSafety, mIsSafety);
}

void QueryWorldInfoGetSpecialEnvironment::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnvScorching, mIsEnvScorching);
    bindBoolOutput(parameterKeys::IsEnvCold, mIsEnvCold);
    bindBoolOutput(parameterKeys::IsEnvSandStorm, mIsEnvSandStorm);
    bindBoolOutput(parameterKeys::IsSubmerged, mIsSubmerged);
    bindBoolOutput(parameterKeys::IsPoisonBogWater, mIsPoisonBogWater);
    bindBoolOutput(parameterKeys::IsLava, mIsLava);
}

void _LocalModule_8237c653e758Module::bindParameters() {
    bindFloatInput(parameterKeys::FallHeightThreshold, mFallHeightThreshold);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void _LocalModule_5a63495a8b35Module::bindParameters() {
    bindFloatSetting(parameterKeys::In_TurnToTargetRotateSpeed, mIn_TurnToTargetRotateSpeed);
    bindFloatSetting(parameterKeys::In_TurnToTargetRotateStopAngle, mIn_TurnToTargetRotateStopAngle);
    bindBoolSetting(parameterKeys::In_ShowDebugInfo, mIn_ShowDebugInfo);
    bindBoolInput(parameterKeys::In_UseApproachFrontDirToTargetDir, mIn_UseApproachFrontDirToTargetDir);
    bindBoolInput(parameterKeys::In_UseSideDir, mIn_UseSideDir);
    bindBoolOutput(parameterKeys::OutIsTurnFinished, mOutIsTurnFinished);
}

void HoldBlackboardGetToBase::bindParameters() {
    bindStringInput(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::LogicBlackboardType, mLogicBlackboardType);
}

void TriggerBlackboardSetToBase::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::LogicBlackboardType, mLogicBlackboardType);
}

void SeqExecuteDebugExecutePrintPropertyString::bindParameters() {
    bindStringSetting(parameterKeys::DebugPrintString, mDebugPrintString);
    bindBoolSetting(parameterKeys::IsPrintWhenEnter, mIsPrintWhenEnter);
    bindBoolSetting(parameterKeys::IsPrintWhenUpdate, mIsPrintWhenUpdate);
    bindBoolSetting(parameterKeys::IsPrintWhenLeave, mIsPrintWhenLeave);
}

void SeqQueryControllerHoldTimer::bindParameters() {
    bindBoolInput(parameterKeys::Hold, mHold);
    bindFloatInput(parameterKeys::HoldTime, mHoldTime);
    bindBoolInput(parameterKeys::IsReset, mIsReset);
    bindBoolOutput(parameterKeys::IsHold, mIsHold);
}

void SeqOneShotAddNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void SeqOneShotEnableRestoreBG::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqOneShotReleaseDucking::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
    bindBoolInput(parameterKeys::IsImmediately, mIsImmediately);
    bindBoolInput(parameterKeys::IsClearRefCount, mIsClearRefCount);
}

void SeqOneShotRequestSaveLoadIcon::bindParameters() {
    bindBoolInput(parameterKeys::IsOpen, mIsOpen);
    bindIntInput(parameterKeys::Reason, mReason);
}

void SeqQueryGetDate::bindParameters() {
    bindIntOutput(parameterKeys::Year, mYear);
    bindIntOutput(parameterKeys::Month, mMonth);
    bindIntOutput(parameterKeys::Day, mDay);
    bindIntOutput(parameterKeys::Hour, mHour);
    bindIntOutput(parameterKeys::Minute, mMinute);
    bindIntOutput(parameterKeys::Second, mSecond);
}

void SeqQueryIsChangeNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolOutput(parameterKeys::IsChange, mIsChange);
}

void SeqQueryIsExistScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void SeqQueryIsNeedRequestHintEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsHoldUp, mIsHoldUp);
    bindBoolOutput(parameterKeys::IsNeedRequest, mIsNeedRequest);
}

void SeqQueryMathLessF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::F32Base, mF32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryStringFormatInt::bindParameters() {
    bindStringInput(parameterKeys::BaseString, mBaseString);
    bindIntInput(parameterKeys::Int, mInt);
    bindStringOutput(parameterKeys::FormatString, mFormatString);
}

void QueryMathDivS32::bindParameters() {
    bindIntInput(parameterKeys::InputA, mInputA);
    bindIntInput(parameterKeys::InputB, mInputB);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryMathCeilF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathFloorF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathTanF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathAsinF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathAtanF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryGenericCastF32ToS32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindIntOutput(parameterKeys::Output, mOutput);
}

void binary_reference_83ad8d10::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::DrawFrames, mDrawFrames);
}

void binary_reference_83bcca50::bindParameters() {
    bindFloatInput(parameterKeys::CountFrame, mCountFrame);
    bindBoolOutput(parameterKeys::IsCountFinish, mIsCountFinish);
}

void binary_reference_83bcd060::bindParameters() {
    bindVectorInput(parameterKeys::TraverseBasePos, mTraverseBasePos);
    bindBoolInput(parameterKeys::IsStopOnSleep, mIsStopOnSleep);
}

void binary_reference_83bcd3b0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindIntInput(parameterKeys::Option, mOption);
}

void AutoParamNode_83bcf620::bindParameters() {
    bindVectorInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::Close, mClose);
}

void binary_reference_83bcfc30::bindParameters() {
    bindFloatSetting(parameterKeys::CenterX, mCenterX);
    bindFloatSetting(parameterKeys::CenterY, mCenterY);
    bindFloatSetting(parameterKeys::Width, mWidth);
    bindFloatSetting(parameterKeys::Height, mHeight);
    bindStringInput(parameterKeys::ImagePath, mImagePath);
    bindBoolInput(parameterKeys::KeepAspectRatio, mKeepAspectRatio);
    bindFloatInput(parameterKeys::VisibleSeconds, mVisibleSeconds);
}

void binary_reference_83bd0280::bindParameters() {
    bindFloatSetting(parameterKeys::FontScale, mFontScale);
    bindStringInput(parameterKeys::Message, mMessage);
    bindBoolInput(parameterKeys::Close, mClose);
}

void binary_reference_83bd04d0::bindParameters() {
    bindFloatSetting(parameterKeys::FontScale, mFontScale);
    bindStringInput(parameterKeys::Message, mMessage);
    bindFloatInput(parameterKeys::VisibleSeconds, mVisibleSeconds);
}

void binary_reference_83bd0770::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
    bindBoolInput(parameterKeys::IsWaitSpecificOnly, mIsWaitSpecificOnly);
}

void binary_reference_83bd09f0::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
    bindBoolInput(parameterKeys::IsWaitSpecificOnly, mIsWaitSpecificOnly);
}

}  // namespace game::ai
