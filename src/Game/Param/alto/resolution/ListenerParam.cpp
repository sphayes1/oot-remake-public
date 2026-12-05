#include "game/param/alto/ListenerParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<alto::ListenerParamTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<alto::ListenerParamRelative_PosTypeValue>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) ListenerParamKeys {
inline constexpr char Volume[] = "Volume";
inline constexpr char IsUseCameraMtxForAngle[] = "IsUseCameraMtxForAngle";
inline constexpr char IsPanningXZMode[] = "IsPanningXZMode";
inline constexpr char Type[] = "Type";
inline constexpr char Offset_Offset[] = "Offset_Offset";
inline constexpr char TargetOffset_Offset[] = "TargetOffset_Offset";
inline constexpr char TargetRate_Rate[] = "TargetRate_Rate";
inline constexpr char AngleKeep_AngleDeg[] = "AngleKeep_AngleDeg";
inline constexpr char TargetRateRange_Start[] = "TargetRateRange_Start";
inline constexpr char TargetRateRange_End[] = "TargetRateRange_End";
inline constexpr char Relative_PosType[] = "Relative_PosType";
inline constexpr char Relative_Distance[] = "Relative_Distance";
inline constexpr char Relative_Ratio[] = "Relative_Ratio";
inline constexpr char IsUseDirectivity[] = "IsUseDirectivity";
inline constexpr char Dir_InnerConeAngle[] = "Dir_InnerConeAngle";
inline constexpr char Dir_OuterConeAngle[] = "Dir_OuterConeAngle";
inline constexpr char Dir_InnerSphereRadius[] = "Dir_InnerSphereRadius";
inline constexpr char Dir_OuterSphereRadius[] = "Dir_OuterSphereRadius";
inline constexpr char Dir_InnerDistRate[] = "Dir_InnerDistRate";
inline constexpr char Dir_OuterDistRate[] = "Dir_OuterDistRate";
inline constexpr char Dir_OuterDirect[] = "Dir_OuterDirect";
inline constexpr char Dir_OuterRoom[] = "Dir_OuterRoom";
inline constexpr char Dir_OuterRoom1[] = "Dir_OuterRoom1";
inline constexpr char Dir_OuterFilter0[] = "Dir_OuterFilter0";
inline constexpr char Dir_OuterFilter1[] = "Dir_OuterFilter1";
inline constexpr char Dir_CompressRatio[] = "Dir_CompressRatio";
inline constexpr char Dir_Gain[] = "Dir_Gain";
inline constexpr char Dir_IsNeedClamp[] = "Dir_IsNeedClamp";
inline constexpr char Dir_dBMode[] = "Dir_dBMode";
inline constexpr char Dir_IsSendBusFilter[] = "Dir_IsSendBusFilter";
inline constexpr char IsAvailableBusFilter[] = "IsAvailableBusFilter";
inline constexpr char Dir2_Size[] = "Dir2_Size";
inline constexpr char Dir2_OpeningAngle[] = "Dir2_OpeningAngle";
inline constexpr char Dir2_DiffractionAttenuation[] = "Dir2_DiffractionAttenuation";
inline constexpr char Dir2_DiffractionLevel[] = "Dir2_DiffractionLevel";
inline constexpr char IsAvailableRelativeMode[] = "IsAvailableRelativeMode";
inline constexpr char IsUseThirdPersonAdjust[] = "IsUseThirdPersonAdjust";
inline constexpr char ThirdPerson_UseDirAngle[] = "ThirdPerson_UseDirAngle";
inline constexpr char ThirdPerson_InnerConeAngle[] = "ThirdPerson_InnerConeAngle";
inline constexpr char ThirdPerson_OuterConeAngle[] = "ThirdPerson_OuterConeAngle";
inline constexpr char ThirdPerson_CompressRatio[] = "ThirdPerson_CompressRatio";
inline constexpr char ThirdPerson_MaxDist[] = "ThirdPerson_MaxDist";
inline constexpr char VelDist_Ratio[] = "VelDist_Ratio";
inline constexpr char VelDist_MaxVelo[] = "VelDist_MaxVelo";
inline constexpr char VelDist_Atten_Rolloff[] = "VelDist_Atten_Rolloff";
inline constexpr char VelDist_Atten_MaxDist[] = "VelDist_Atten_MaxDist";
inline constexpr char Range_UseRange[] = "Range_UseRange";
inline constexpr char Range_RadiusFar[] = "Range_RadiusFar";
inline constexpr char Range_DistanceFar[] = "Range_DistanceFar";
inline constexpr char Range_GainFar[] = "Range_GainFar";
inline constexpr char Range_FilterFar[] = "Range_FilterFar";
inline constexpr char Range_RadiusNear[] = "Range_RadiusNear";
inline constexpr char Range_DistanceNear[] = "Range_DistanceNear";
inline constexpr char Range_GainNear[] = "Range_GainNear";
inline constexpr char Range_FilterNear[] = "Range_FilterNear";
inline constexpr char Range_IsEnableDepth[] = "Range_IsEnableDepth";
inline constexpr char Range_IsUseBaseDist[] = "Range_IsUseBaseDist";
inline constexpr char Fov_DistCompRate[] = "Fov_DistCompRate";
inline constexpr char Fov_FrameOutRate[] = "Fov_FrameOutRate";
inline constexpr char Fov_PanningVCoef[] = "Fov_PanningVCoef";
inline constexpr char Elevation_Coef[] = "Elevation_Coef";
inline constexpr char Far_DistThreshold[] = "Far_DistThreshold";
inline constexpr char Far_DistRatio[] = "Far_DistRatio";
inline constexpr char Far_MaxDist[] = "Far_MaxDist";
inline constexpr char Far_AttenuationRatio[] = "Far_AttenuationRatio";
inline constexpr char Far_ControlToRange[] = "Far_ControlToRange";
}  // namespace ListenerParamKeys

pp::VisitResult ListenerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ListenerParamKeys::Volume, getVolume())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsUseCameraMtxForAngle, getIsUseCameraMtxForAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsPanningXZMode, getIsPanningXZMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Type, getType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Offset_Offset, getOffset_Offset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::TargetOffset_Offset, getTargetOffset_Offset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::TargetRate_Rate, getTargetRate_Rate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::AngleKeep_AngleDeg, getAngleKeep_AngleDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::TargetRateRange_Start, getTargetRateRange_Start()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::TargetRateRange_End, getTargetRateRange_End()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Relative_PosType, getRelative_PosType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Relative_Distance, getRelative_Distance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Relative_Ratio, getRelative_Ratio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsUseDirectivity, getIsUseDirectivity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_InnerConeAngle, getDir_InnerConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterConeAngle, getDir_OuterConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_InnerSphereRadius, getDir_InnerSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterSphereRadius, getDir_OuterSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_InnerDistRate, getDir_InnerDistRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterDistRate, getDir_OuterDistRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterDirect, getDir_OuterDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterRoom, getDir_OuterRoom()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterRoom1, getDir_OuterRoom1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterFilter0, getDir_OuterFilter0()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_OuterFilter1, getDir_OuterFilter1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_CompressRatio, getDir_CompressRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_Gain, getDir_Gain()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_IsNeedClamp, getDir_IsNeedClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_dBMode, getDir_dBMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir_IsSendBusFilter, getDir_IsSendBusFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsAvailableBusFilter, getIsAvailableBusFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir2_Size, getDir2_Size()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir2_OpeningAngle, getDir2_OpeningAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir2_DiffractionAttenuation, getDir2_DiffractionAttenuation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Dir2_DiffractionLevel, getDir2_DiffractionLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsAvailableRelativeMode, getIsAvailableRelativeMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::IsUseThirdPersonAdjust, getIsUseThirdPersonAdjust()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::ThirdPerson_UseDirAngle, getThirdPerson_UseDirAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::ThirdPerson_InnerConeAngle, getThirdPerson_InnerConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::ThirdPerson_OuterConeAngle, getThirdPerson_OuterConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::ThirdPerson_CompressRatio, getThirdPerson_CompressRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::ThirdPerson_MaxDist, getThirdPerson_MaxDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::VelDist_Ratio, getVelDist_Ratio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::VelDist_MaxVelo, getVelDist_MaxVelo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::VelDist_Atten_Rolloff, getVelDist_Atten_Rolloff()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::VelDist_Atten_MaxDist, getVelDist_Atten_MaxDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_UseRange, getRange_UseRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_RadiusFar, getRange_RadiusFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_DistanceFar, getRange_DistanceFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_GainFar, getRange_GainFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_FilterFar, getRange_FilterFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_RadiusNear, getRange_RadiusNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_DistanceNear, getRange_DistanceNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_GainNear, getRange_GainNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_FilterNear, getRange_FilterNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_IsEnableDepth, getRange_IsEnableDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Range_IsUseBaseDist, getRange_IsUseBaseDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Fov_DistCompRate, getFov_DistCompRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Fov_FrameOutRate, getFov_FrameOutRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Fov_PanningVCoef, getFov_PanningVCoef()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Elevation_Coef, getElevation_Coef()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Far_DistThreshold, getFar_DistThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Far_DistRatio, getFar_DistRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Far_MaxDist, getFar_MaxDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Far_AttenuationRatio, getFar_AttenuationRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ListenerParamKeys::Far_ControlToRange, getFar_ControlToRange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
