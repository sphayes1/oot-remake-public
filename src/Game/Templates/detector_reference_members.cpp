#include "pp/visitors/detectorReferenceMembers.h"

namespace game::pa {
class CastQuerySettingParamBase;
class CastQuerySettingParamRay;
class CastQuerySettingParamShape;
class DetectorCheckParamGroundBase;
class DetectorCheckParamGroundSphereShapeCast;
class DetectorForwardAroundCornerCheckParamBase;
class DetectorForwardAroundCornerCheckParamDividedCastShapeSphere;
class DetectorWallCheckParamBase;
class DetectorWallCheckParamCctContactResultAndCylinderShapeCast;
class DetectorWallCheckParamCylinderCastBaseDir;
class DetectorWallCheckParamCylinderShapeCastZero;
class DetectorWallCheckParamRayCast;
class DetectorWallCheckParamShapeCastBaseDir;
}  // namespace game::pa

namespace pp {

template <> struct ParamParent<game::pa::CastQuerySettingParamRay> { using Type = game::pa::CastQuerySettingParamBase; };
template <> struct ParamParent<game::pa::CastQuerySettingParamShape> { using Type = game::pa::CastQuerySettingParamBase; };
template <> struct ParamParent<game::pa::DetectorCheckParamGroundSphereShapeCast> { using Type = game::pa::DetectorCheckParamGroundBase; };
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerCheckParamDividedCastShapeSphere> { using Type = game::pa::DetectorForwardAroundCornerCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCctContactResultAndCylinderShapeCast> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderCastBaseDir> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderShapeCastZero> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamRayCast> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamShapeCastBaseDir> { using Type = game::pa::DetectorWallCheckParamBase; };

extern template struct ParamTypeSlot<game::pa::CastQuerySettingParamRay>;
extern template struct ParamTypeSlot<game::pa::CastQuerySettingParamShape>;
extern template struct ParamTypeSlot<game::pa::DetectorCheckParamGroundSphereShapeCast>;
extern template struct ParamTypeSlot<game::pa::DetectorForwardAroundCornerCheckParamDividedCastShapeSphere>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCctContactResultAndCylinderShapeCast>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCylinderCastBaseDir>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCylinderShapeCastZero>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamRayCast>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamShapeCastBaseDir>;

extern template class ParamClassInfo<game::pa::CastQuerySettingParamBase>;
extern template class ParamClassInfo<game::pa::DetectorCheckParamGroundBase>;
extern template class ParamClassInfo<game::pa::DetectorForwardAroundCornerCheckParamBase>;
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;

}  // namespace pp

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorCheckParamGroundSphereShapeCastReference {
inline constexpr char kShapeCastSettings[] = "ShapeCastSettings";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorCheckParamGroundSphereShapeCastReference

bool visitReference(DetectorCheckParamGroundSphereShapeCast& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorCheckParamGroundSphereShapeCastReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastSettings, 0x6c, 4, field::kTargetType, 0x40);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorForwardAroundCornerCheckParamDividedCastShapeSphereReference {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorForwardAroundCornerCheckParamDividedCastShapeSphereReference

bool visitReference(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorForwardAroundCornerCheckParamDividedCastShapeSphereReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastParams, 0x89, 5, field::kTargetType, 0x68);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCctContactResultAndCylinderShapeCastReference {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorWallCheckParamCctContactResultAndCylinderShapeCastReference

bool visitReference(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorWallCheckParamCctContactResultAndCylinderShapeCastReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastParams, 0x82, 2, field::kTargetType, 0x70);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderCastBaseDirReference {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorWallCheckParamCylinderCastBaseDirReference

bool visitReference(DetectorWallCheckParamCylinderCastBaseDir& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorWallCheckParamCylinderCastBaseDirReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastParams, 0x8e, 5, field::kTargetType, 0x70);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderShapeCastZeroReference {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorWallCheckParamCylinderShapeCastZeroReference

bool visitReference(DetectorWallCheckParamCylinderShapeCastZero& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorWallCheckParamCylinderShapeCastZeroReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastParams, 0x8e, 5, field::kTargetType, 0x70);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamRayCastReference {
inline constexpr char kRayCastSettings[] = "RayCastSettings";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamRay";
}  // namespace DetectorWallCheckParamRayCastReference

bool visitReference(DetectorWallCheckParamRayCast& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorWallCheckParamRayCastReference;
    return visitor.field<game::pa::CastQuerySettingParamRay>(
            owner, field::kRayCastSettings, 0x62, 2, field::kTargetType, 0x48);
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamShapeCastBaseDirReference {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kTargetType[] = "game__pa__CastQuerySettingParamShape";
}  // namespace DetectorWallCheckParamShapeCastBaseDirReference

bool visitReference(DetectorWallCheckParamShapeCastBaseDir& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = DetectorWallCheckParamShapeCastBaseDirReference;
    return visitor.field<game::pa::CastQuerySettingParamShape>(
            owner, field::kShapeCastParams, 0x8a, 2, field::kTargetType, 0x70);
}

}  // namespace game::pa
