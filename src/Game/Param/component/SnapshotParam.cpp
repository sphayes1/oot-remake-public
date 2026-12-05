#include "game/param/component/SnapshotParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::SnapshotParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SnapshotParamSnapshotIDValue>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SnapshotParamKeys {
inline constexpr char SnapshotID[] = "SnapshotID";
inline constexpr char IsJoinToOtherActorSnapshot[] = "IsJoinToOtherActorSnapshot";
inline constexpr char IsInvisibleOnTakeInMaterialPass[] = "IsInvisibleOnTakeInMaterialPass";
inline constexpr char IsUseSnapshotEnv[] = "IsUseSnapshotEnv";
inline constexpr char IsCreateCopyBuffer[] = "IsCreateCopyBuffer";
inline constexpr char Width[] = "Width";
inline constexpr char Height[] = "Height";
inline constexpr char ClearColor[] = "ClearColor";
inline constexpr char IsReverseX[] = "IsReverseX";
inline constexpr char CameraPosition[] = "CameraPosition";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char FovyDeg[] = "FovyDeg";
inline constexpr char Saturation[] = "Saturation";
inline constexpr char StrokeScaleMax[] = "StrokeScaleMax";
inline constexpr char StrokeScaleMin[] = "StrokeScaleMin";
inline constexpr char StrokeAngle[] = "StrokeAngle";
inline constexpr char ColorShiftRange[] = "ColorShiftRange";
inline constexpr char ColorShiftFrequency[] = "ColorShiftFrequency";
inline constexpr char ColorShiftProbability[] = "ColorShiftProbability";
inline constexpr char IsDrawBackgroundDistortion[] = "IsDrawBackgroundDistortion";
inline constexpr char BackgroundImageAlbedo[] = "BackgroundImageAlbedo";
inline constexpr char BackgroundStrokeScaleMax[] = "BackgroundStrokeScaleMax";
inline constexpr char BackgroundStrokeScaleMin[] = "BackgroundStrokeScaleMin";
inline constexpr char BackgroundStrokeRangeMax[] = "BackgroundStrokeRangeMax";
inline constexpr char BackgroundStrokeRangeMin[] = "BackgroundStrokeRangeMin";
inline constexpr char UVMin[] = "UVMin";
inline constexpr char UVMax[] = "UVMax";
}  // namespace SnapshotParamKeys

namespace __attribute__((visibility("hidden"))) SnapshotParamDefaults {
extern const SnapshotParamSnapshotIDValue SnapshotID;
extern const bool IsJoinToOtherActorSnapshot;  // retail default: false (@ 0x83f1796c)
extern const bool IsInvisibleOnTakeInMaterialPass;  // retail default: false (@ 0x83f1796d)
extern const bool IsUseSnapshotEnv;  // retail default: false (@ 0x83f1796e)
extern const bool IsCreateCopyBuffer;  // retail default: false (@ 0x83f1796f)
extern const unsigned int Width;  // retail default: 256u (@ 0x83f17970)
extern const unsigned int Height;  // retail default: 256u (@ 0x83f17974)
extern const pp::Color4f ClearColor;
extern const bool IsReverseX;  // retail default: false (@ 0x83f17988)
extern const sead::Vector3f CameraPosition;
extern const sead::Vector3f CameraAt;
extern const float Near;  // retail default: 0.1f (@ 0x83f179a4)
extern const float Far;  // retail default: 100.0f (@ 0x83f179a8)
extern const float FovyDeg;  // retail default: 50.0f (@ 0x83f179ac)
extern const float Saturation;  // retail default: 1.0f (@ 0x83f179b0)
extern const float StrokeScaleMax;  // retail default: 1.0f (@ 0x83f179b4)
extern const float StrokeScaleMin;  // retail default: 1.0f (@ 0x83f179b8)
extern const float StrokeAngle;  // retail default: 60.0f (@ 0x83f179bc)
extern const float ColorShiftRange;  // retail default: 1.0f (@ 0x83f179c0)
extern const float ColorShiftFrequency;  // retail default: 10.0f (@ 0x83f179c4)
extern const float ColorShiftProbability;  // retail default: 0.3f (@ 0x83f179c8)
extern const bool IsDrawBackgroundDistortion;  // retail default: false (@ 0x83f179cc)
extern const sead::SafeString BackgroundImageAlbedo;
extern const float BackgroundStrokeScaleMax;  // retail default: 1.0f (@ 0x83f179d0)
extern const float BackgroundStrokeScaleMin;  // retail default: 1.0f (@ 0x83f179d4)
extern const float BackgroundStrokeRangeMax;  // retail default: 1.0f (@ 0x83f179d8)
extern const float BackgroundStrokeRangeMin;  // retail default: 1.0f (@ 0x83f179dc)
extern const sead::Vector2f UVMin;
extern const sead::Vector2f UVMax;
}  // namespace SnapshotParamDefaults

pp::VisitResult SnapshotParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SnapshotParamKeys::Key, m##Key, &SnapshotParam::m##Key##Override, \
                             Index, SnapshotParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SnapshotParam, SnapshotID, 0);
    VISIT_FIELD(SnapshotParam, IsJoinToOtherActorSnapshot, 1);
    VISIT_FIELD(SnapshotParam, IsInvisibleOnTakeInMaterialPass, 2);
    VISIT_FIELD(SnapshotParam, IsUseSnapshotEnv, 3);
    VISIT_FIELD(SnapshotParam, IsCreateCopyBuffer, 4);
    VISIT_FIELD(SnapshotParam, Width, 5);
    VISIT_FIELD(SnapshotParam, Height, 6);
    VISIT_FIELD(SnapshotParam, ClearColor, 7);
    VISIT_FIELD(SnapshotParam, IsReverseX, 8);
    VISIT_FIELD(SnapshotParam, CameraPosition, 9);
    VISIT_FIELD(SnapshotParam, CameraAt, 10);
    VISIT_FIELD(SnapshotParam, Near, 11);
    VISIT_FIELD(SnapshotParam, Far, 12);
    VISIT_FIELD(SnapshotParam, FovyDeg, 13);
    VISIT_FIELD(SnapshotParam, Saturation, 14);
    VISIT_FIELD(SnapshotParam, StrokeScaleMax, 15);
    VISIT_FIELD(SnapshotParam, StrokeScaleMin, 16);
    VISIT_FIELD(SnapshotParam, StrokeAngle, 17);
    VISIT_FIELD(SnapshotParam, ColorShiftRange, 18);
    VISIT_FIELD(SnapshotParam, ColorShiftFrequency, 19);
    VISIT_FIELD(SnapshotParam, ColorShiftProbability, 20);
    VISIT_FIELD(SnapshotParam, IsDrawBackgroundDistortion, 21);
    VISIT_FIELD(SnapshotParam, BackgroundImageAlbedo, 22);
    VISIT_FIELD(SnapshotParam, BackgroundStrokeScaleMax, 23);
    VISIT_FIELD(SnapshotParam, BackgroundStrokeScaleMin, 24);
    VISIT_FIELD(SnapshotParam, BackgroundStrokeRangeMax, 25);
    VISIT_FIELD(SnapshotParam, BackgroundStrokeRangeMin, 26);
    VISIT_FIELD(SnapshotParam, UVMin, 27);
    VISIT_FIELD(SnapshotParam, UVMax, 28);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
