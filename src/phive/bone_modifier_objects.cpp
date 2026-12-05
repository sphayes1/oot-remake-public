#include "phive/BoneModifierObjects.h"

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneModifierObjectsKeys {
inline constexpr char BoneModifierSet[] = "BoneModifierSet";
inline constexpr char BoneAxisRotationModifierParams[] = "BoneAxisRotationModifierParams";
inline constexpr char BoneAxisTranslationParams[] = "BoneAxisTranslationParams";
inline constexpr char BoneChaseModifierParams[] = "BoneChaseModifierParams";
inline constexpr char BoneRotateInertialParams[] = "BoneRotateInertialParams";
inline constexpr char BoneRotateInertialLimitParams[] = "BoneRotateInertialLimitParams";
inline constexpr char BoneRotateBouncingParams[] = "BoneRotateBouncingParams";
inline constexpr char BoneTranslateInertialParams[] = "BoneTranslateInertialParams";
inline constexpr char BoneRotationStabilizerParams[] = "BoneRotationStabilizerParams";
inline constexpr char BoneRotationLimitParams[] = "BoneRotationLimitParams";
inline constexpr char BonePositionStabilizerParams[] = "BonePositionStabilizerParams";
inline constexpr char BonePositionLimitParams[] = "BonePositionLimitParams";
inline constexpr char BoneVelocityStabilizerParams[] = "BoneVelocityStabilizerParams";
inline constexpr char BonePenetrationAvoidingParams[] = "BonePenetrationAvoidingParams";
inline constexpr char BoneWindReactionParams[] = "BoneWindReactionParams";
inline constexpr char BoneAxisAlignmentParams[] = "BoneAxisAlignmentParams";
inline constexpr char BoneInputPoseKeepParams[] = "BoneInputPoseKeepParams";
}  // namespace BoneModifierObjectsKeys

pp::VisitResult BoneModifierObjects::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = BoneModifierObjectsKeys;

    if (visitor.field(keys::BoneModifierSet, getBoneModifierSet())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneAxisRotationModifierParams, getBoneAxisRotationModifierParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneAxisTranslationParams, getBoneAxisTranslationParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneChaseModifierParams, getBoneChaseModifierParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneRotateInertialParams, getBoneRotateInertialParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneRotateInertialLimitParams, getBoneRotateInertialLimitParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneRotateBouncingParams, getBoneRotateBouncingParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneTranslateInertialParams, getBoneTranslateInertialParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneRotationStabilizerParams, getBoneRotationStabilizerParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneRotationLimitParams, getBoneRotationLimitParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BonePositionStabilizerParams, getBonePositionStabilizerParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BonePositionLimitParams, getBonePositionLimitParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneVelocityStabilizerParams, getBoneVelocityStabilizerParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BonePenetrationAvoidingParams, getBonePenetrationAvoidingParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneWindReactionParams, getBoneWindReactionParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneAxisAlignmentParams, getBoneAxisAlignmentParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneInputPoseKeepParams, getBoneInputPoseKeepParams()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
