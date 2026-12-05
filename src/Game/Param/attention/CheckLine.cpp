#include "game/param/attention/CheckLine.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckLine> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckLineKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char IsIgnoreTransparentCollision[] = "IsIgnoreTransparentCollision";
inline constexpr char IsConsiderAllNormal[] = "IsConsiderAllNormal";
inline constexpr char IsIgnoreAirWall[] = "IsIgnoreAirWall";
inline constexpr char IsIgnoreObject[] = "IsIgnoreObject";
inline constexpr char IsIgnorePlayer[] = "IsIgnorePlayer";
inline constexpr char Offset[] = "Offset";
inline constexpr char IsIgnoreLockOnSkip[] = "IsIgnoreLockOnSkip";
inline constexpr char IsCheckFromCamera[] = "IsCheckFromCamera";
inline constexpr char IsCheckByClientLayer[] = "IsCheckByClientLayer";
}  // namespace CheckLineKeys

namespace __attribute__((visibility("hidden"))) CheckLineDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f11758)
extern const bool IsIgnoreTransparentCollision;  // retail default: false (@ 0x83f1175c)
extern const bool IsConsiderAllNormal;  // retail default: false (@ 0x83f1175d)
extern const bool IsIgnoreAirWall;  // retail default: true (@ 0x83f1175e)
extern const bool IsIgnoreObject;  // retail default: false (@ 0x83f1175f)
extern const bool IsIgnorePlayer;  // retail default: false (@ 0x83f11760)
extern const sead::Vector3f Offset;
extern const bool IsIgnoreLockOnSkip;  // retail default: false (@ 0x83f11770)
extern const bool IsCheckFromCamera;  // retail default: false (@ 0x83f11771)
extern const bool IsCheckByClientLayer;  // retail default: false (@ 0x83f11772)
}  // namespace CheckLineDefaults

pp::VisitResult CheckLine::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckLineKeys::Key, m##Key, &CheckLine::m##Key##Override, \
                             Index, CheckLineDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckLine, Radius, 0);
    VISIT_FIELD(CheckLine, IsIgnoreTransparentCollision, 1);
    VISIT_FIELD(CheckLine, IsConsiderAllNormal, 2);
    VISIT_FIELD(CheckLine, IsIgnoreAirWall, 3);
    VISIT_FIELD(CheckLine, IsIgnoreObject, 4);
    VISIT_FIELD(CheckLine, IsIgnorePlayer, 5);
    VISIT_FIELD(CheckLine, Offset, 6);
    VISIT_FIELD(CheckLine, IsIgnoreLockOnSkip, 7);
    VISIT_FIELD(CheckLine, IsCheckFromCamera, 8);
    VISIT_FIELD(CheckLine, IsCheckByClientLayer, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
