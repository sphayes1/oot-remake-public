#include "game/param/alto/ListenerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<alto::ListenerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<alto::ListenerParamRelative_PosTypeValue>;
extern template class TypedParam<alto::ListenerParamTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ListenerParamDefaults {
extern const float Volume;  // retail default: 1.0f (@ 0x83f862ec)
extern const bool IsUseCameraMtxForAngle;  // retail default: false (@ 0x83f862f0)
extern const bool IsPanningXZMode;  // retail default: false (@ 0x83f862f1)
extern const ListenerParamTypeValue Type;
extern const sead::Vector3f Offset_Offset;
extern const sead::Vector3f TargetOffset_Offset;
extern const float TargetRate_Rate;  // retail default: 0.0f (@ 0x83f86310)
extern const float AngleKeep_AngleDeg;  // retail default: 45.0f (@ 0x83f86314)
extern const float TargetRateRange_Start;  // retail default: 0.0f (@ 0x83f86318)
extern const float TargetRateRange_End;  // retail default: 1.0f (@ 0x83f8631c)
extern const ListenerParamRelative_PosTypeValue Relative_PosType;
extern const float Relative_Distance;  // retail default: 0.0f (@ 0x83f86324)
extern const float Relative_Ratio;  // retail default: 0.0f (@ 0x83f86328)
extern const bool IsUseDirectivity;  // retail default: false (@ 0x83f8632c)
extern const float Dir_InnerConeAngle;  // retail default: 22.5f (@ 0x83f86330)
extern const float Dir_OuterConeAngle;  // retail default: 45.0f (@ 0x83f86334)
extern const float Dir_InnerSphereRadius;  // retail default: 1.0f (@ 0x83f86338)
extern const float Dir_OuterSphereRadius;  // retail default: 5.0f (@ 0x83f8633c)
extern const float Dir_InnerDistRate;  // retail default: 0.25f (@ 0x83f86340)
extern const float Dir_OuterDistRate;  // retail default: 1.0f (@ 0x83f86344)
extern const float Dir_OuterDirect;  // retail default: 1.0f (@ 0x83f86348)
extern const float Dir_OuterRoom;  // retail default: 1.0f (@ 0x83f8634c)
extern const float Dir_OuterRoom1;  // retail default: 0.0f (@ 0x83f86350)
extern const float Dir_OuterFilter0;  // retail default: 0.0f (@ 0x83f86354)
extern const float Dir_OuterFilter1;  // retail default: 0.0f (@ 0x83f86358)
extern const float Dir_CompressRatio;  // retail default: 1.0f (@ 0x83f8635c)
extern const float Dir_Gain;  // retail default: 0.0f (@ 0x83f86360)
extern const bool Dir_IsNeedClamp;  // retail default: false (@ 0x83f86364)
extern const bool Dir_dBMode;  // retail default: false (@ 0x83f86365)
extern const bool Dir_IsSendBusFilter;  // retail default: false (@ 0x83f86366)
extern const bool IsAvailableBusFilter;  // retail default: false (@ 0x83f86367)
extern const float Dir2_Size;  // retail default: 0.0f (@ 0x83f86368)
extern const float Dir2_OpeningAngle;  // retail default: 0.0f (@ 0x83f8636c)
extern const float Dir2_DiffractionAttenuation;  // retail default: 0.0f (@ 0x83f86370)
extern const float Dir2_DiffractionLevel;  // retail default: 0.0f (@ 0x83f86374)
extern const bool IsAvailableRelativeMode;  // retail default: false (@ 0x83f86378)
extern const bool IsUseThirdPersonAdjust;  // retail default: false (@ 0x83f86379)
extern const bool ThirdPerson_UseDirAngle;  // retail default: false (@ 0x83f8637a)
extern const float ThirdPerson_InnerConeAngle;  // retail default: 22.5f (@ 0x83f8637c)
extern const float ThirdPerson_OuterConeAngle;  // retail default: 45.0f (@ 0x83f86380)
extern const float ThirdPerson_CompressRatio;  // retail default: 1.0f (@ 0x83f86384)
extern const float ThirdPerson_MaxDist;  // retail default: 30.0f (@ 0x83f86388)
extern const float VelDist_Ratio;  // retail default: 0.0f (@ 0x83f8638c)
extern const float VelDist_MaxVelo;  // retail default: 1.5f (@ 0x83f86390)
extern const float VelDist_Atten_Rolloff;  // retail default: 1.03f (@ 0x83f86394)
extern const float VelDist_Atten_MaxDist;  // retail default: 0.0f (@ 0x83f86398)
extern const bool Range_UseRange;  // retail default: false (@ 0x83f8639c)
extern const float Range_RadiusFar;  // retail default: 0.0f (@ 0x83f863a0)
extern const float Range_DistanceFar;  // retail default: 0.0f (@ 0x83f863a4)
extern const float Range_GainFar;  // retail default: 0.0f (@ 0x83f863a8)
extern const float Range_FilterFar;  // retail default: 0.0f (@ 0x83f863ac)
extern const float Range_RadiusNear;  // retail default: 0.0f (@ 0x83f863b0)
extern const float Range_DistanceNear;  // retail default: 0.0f (@ 0x83f863b4)
extern const float Range_GainNear;  // retail default: 0.0f (@ 0x83f863b8)
extern const float Range_FilterNear;  // retail default: 0.0f (@ 0x83f863bc)
extern const bool Range_IsEnableDepth;  // retail default: false (@ 0x83f863c0)
extern const bool Range_IsUseBaseDist;  // retail default: false (@ 0x83f863c1)
extern const float Fov_DistCompRate;  // retail default: 1.0f (@ 0x83f863c4)
extern const float Fov_FrameOutRate;  // retail default: 0.0f (@ 0x83f863c8)
extern const float Fov_PanningVCoef;  // retail default: 1.0f (@ 0x83f863cc)
extern const float Elevation_Coef;  // retail default: 0.0f (@ 0x83f863d0)
extern const float Far_DistThreshold;  // retail default: -1.0f (@ 0x83f863d4)
extern const float Far_DistRatio;  // retail default: 1.0f (@ 0x83f863d8)
extern const float Far_MaxDist;  // retail default: -1.0f (@ 0x83f863dc)
extern const float Far_AttenuationRatio;  // retail default: 1.0f (@ 0x83f863e0)
extern const float Far_ControlToRange;  // retail default: -1.0f (@ 0x83f863e4)
}  // namespace ListenerParamDefaults

pp::VisitResult ListenerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ListenerParamKeys::Key, m##Key, &ListenerParam::m##Key##Override, \
                             Index, ListenerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ListenerParam, Volume, 0);
    VISIT_FIELD(ListenerParam, IsUseCameraMtxForAngle, 1);
    VISIT_FIELD(ListenerParam, IsPanningXZMode, 2);
    VISIT_FIELD(ListenerParam, Type, 3);
    VISIT_FIELD(ListenerParam, Offset_Offset, 4);
    VISIT_FIELD(ListenerParam, TargetOffset_Offset, 5);
    VISIT_FIELD(ListenerParam, TargetRate_Rate, 6);
    VISIT_FIELD(ListenerParam, AngleKeep_AngleDeg, 7);
    VISIT_FIELD(ListenerParam, TargetRateRange_Start, 8);
    VISIT_FIELD(ListenerParam, TargetRateRange_End, 9);
    VISIT_FIELD(ListenerParam, Relative_PosType, 10);
    VISIT_FIELD(ListenerParam, Relative_Distance, 11);
    VISIT_FIELD(ListenerParam, Relative_Ratio, 12);
    VISIT_FIELD(ListenerParam, IsUseDirectivity, 13);
    VISIT_FIELD(ListenerParam, Dir_InnerConeAngle, 14);
    VISIT_FIELD(ListenerParam, Dir_OuterConeAngle, 15);
    VISIT_FIELD(ListenerParam, Dir_InnerSphereRadius, 16);
    VISIT_FIELD(ListenerParam, Dir_OuterSphereRadius, 17);
    VISIT_FIELD(ListenerParam, Dir_InnerDistRate, 18);
    VISIT_FIELD(ListenerParam, Dir_OuterDistRate, 19);
    VISIT_FIELD(ListenerParam, Dir_OuterDirect, 20);
    VISIT_FIELD(ListenerParam, Dir_OuterRoom, 21);
    VISIT_FIELD(ListenerParam, Dir_OuterRoom1, 22);
    VISIT_FIELD(ListenerParam, Dir_OuterFilter0, 23);
    VISIT_FIELD(ListenerParam, Dir_OuterFilter1, 24);
    VISIT_FIELD(ListenerParam, Dir_CompressRatio, 25);
    VISIT_FIELD(ListenerParam, Dir_Gain, 26);
    VISIT_FIELD(ListenerParam, Dir_IsNeedClamp, 27);
    VISIT_FIELD(ListenerParam, Dir_dBMode, 28);
    VISIT_FIELD(ListenerParam, Dir_IsSendBusFilter, 29);
    VISIT_FIELD(ListenerParam, IsAvailableBusFilter, 30);
    VISIT_FIELD(ListenerParam, Dir2_Size, 31);
    VISIT_FIELD(ListenerParam, Dir2_OpeningAngle, 32);
    VISIT_FIELD(ListenerParam, Dir2_DiffractionAttenuation, 33);
    VISIT_FIELD(ListenerParam, Dir2_DiffractionLevel, 34);
    VISIT_FIELD(ListenerParam, IsAvailableRelativeMode, 35);
    VISIT_FIELD(ListenerParam, IsUseThirdPersonAdjust, 36);
    VISIT_FIELD(ListenerParam, ThirdPerson_UseDirAngle, 37);
    VISIT_FIELD(ListenerParam, ThirdPerson_InnerConeAngle, 38);
    VISIT_FIELD(ListenerParam, ThirdPerson_OuterConeAngle, 39);
    VISIT_FIELD(ListenerParam, ThirdPerson_CompressRatio, 40);
    VISIT_FIELD(ListenerParam, ThirdPerson_MaxDist, 41);
    VISIT_FIELD(ListenerParam, VelDist_Ratio, 42);
    VISIT_FIELD(ListenerParam, VelDist_MaxVelo, 43);
    VISIT_FIELD(ListenerParam, VelDist_Atten_Rolloff, 44);
    VISIT_FIELD(ListenerParam, VelDist_Atten_MaxDist, 45);
    VISIT_FIELD(ListenerParam, Range_UseRange, 46);
    VISIT_FIELD(ListenerParam, Range_RadiusFar, 47);
    VISIT_FIELD(ListenerParam, Range_DistanceFar, 48);
    VISIT_FIELD(ListenerParam, Range_GainFar, 49);
    VISIT_FIELD(ListenerParam, Range_FilterFar, 50);
    VISIT_FIELD(ListenerParam, Range_RadiusNear, 51);
    VISIT_FIELD(ListenerParam, Range_DistanceNear, 52);
    VISIT_FIELD(ListenerParam, Range_GainNear, 53);
    VISIT_FIELD(ListenerParam, Range_FilterNear, 54);
    VISIT_FIELD(ListenerParam, Range_IsEnableDepth, 55);
    VISIT_FIELD(ListenerParam, Range_IsUseBaseDist, 56);
    VISIT_FIELD(ListenerParam, Fov_DistCompRate, 57);
    VISIT_FIELD(ListenerParam, Fov_FrameOutRate, 58);
    VISIT_FIELD(ListenerParam, Fov_PanningVCoef, 59);
    VISIT_FIELD(ListenerParam, Elevation_Coef, 60);
    VISIT_FIELD(ListenerParam, Far_DistThreshold, 61);
    VISIT_FIELD(ListenerParam, Far_DistRatio, 62);
    VISIT_FIELD(ListenerParam, Far_MaxDist, 63);
    VISIT_FIELD(ListenerParam, Far_AttenuationRatio, 64);
    VISIT_FIELD(ListenerParam, Far_ControlToRange, 65);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
