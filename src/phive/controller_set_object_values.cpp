#include "phive/ControllerSetObjectValues.h"

namespace phive {

namespace __attribute__((visibility("hidden"))) ControllerSetObjectValuesKeys {
inline constexpr char ControllerEntityNamePathAry[] = "ControllerEntityNamePathAry";
inline constexpr char RigidBodyEntityNamePathAry[] = "RigidBodyEntityNamePathAry";
inline constexpr char ControllerSensorNamePathAry[] = "ControllerSensorNamePathAry";
inline constexpr char RigidBodySensorNamePathAry[] = "RigidBodySensorNamePathAry";
inline constexpr char MatterRigidBodyNamePathAry[] = "MatterRigidBodyNamePathAry";
inline constexpr char CColEntityNamePathAry[] = "CColEntityNamePathAry";
inline constexpr char ExCColEntityNamePathAry[] = "ExCColEntityNamePathAry";
inline constexpr char CColSensorNamePathAry[] = "CColSensorNamePathAry";
inline constexpr char ExCColSensorNamePathAry[] = "ExCColSensorNamePathAry";
inline constexpr char ShapeNamePathAry[] = "ShapeNamePathAry";
inline constexpr char ExternalShapeNamePathAry[] = "ExternalShapeNamePathAry";
inline constexpr char AliasEntityList[] = "AliasEntityList";
inline constexpr char AliasSensorList[] = "AliasSensorList";
inline constexpr char HelperBoneList[] = "HelperBoneList";
inline constexpr char HelperBoneControlBoneGroup[] = "HelperBoneControlBoneGroup";
inline constexpr char KinematicsCalcTiming[] = "KinematicsCalcTiming";
inline constexpr char LookingControllerNamePathAry[] = "LookingControllerNamePathAry";
inline constexpr char LookIKControllerNamePathAry[] = "LookIKControllerNamePathAry";
inline constexpr char EyeTextureControllerNamePathAry[] = "EyeTextureControllerNamePathAry";
inline constexpr char EyeBoneControllerNamePathAry[] = "EyeBoneControllerNamePathAry";
inline constexpr char EyeTexturePatternNamePathAry[] = "EyeTexturePatternNamePathAry";
inline constexpr char Cloth[] = "Cloth";
inline constexpr char ClothReaction[] = "ClothReaction";
inline constexpr char ClothAdvandecOption[] = "ClothAdvandecOption";
inline constexpr char ClothList[] = "ClothList";
inline constexpr char HalfBlockCheckerTypes[] = "HalfBlockCheckerTypes";
inline constexpr char RagdollStructure[] = "RagdollStructure";
inline constexpr char RagdollReaction[] = "RagdollReaction";
inline constexpr char FishBoneControllerNamePathAry[] = "FishBoneControllerNamePathAry";
inline constexpr char TailBoneControllerNamePathAry[] = "TailBoneControllerNamePathAry";
inline constexpr char ShapeForInstancingCompound[] = "ShapeForInstancingCompound";
}  // namespace ControllerSetObjectValuesKeys

pp::VisitResult ControllerSetObjectValues::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ControllerSetObjectValuesKeys;

    if (visitor.field(keys::ControllerEntityNamePathAry, getControllerEntityNamePathAry())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RigidBodyEntityNamePathAry, getRigidBodyEntityNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ControllerSensorNamePathAry, getControllerSensorNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RigidBodySensorNamePathAry, getRigidBodySensorNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MatterRigidBodyNamePathAry, getMatterRigidBodyNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CColEntityNamePathAry, getCColEntityNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExCColEntityNamePathAry, getExCColEntityNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CColSensorNamePathAry, getCColSensorNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExCColSensorNamePathAry, getExCColSensorNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeNamePathAry, getShapeNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExternalShapeNamePathAry, getExternalShapeNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AliasEntityList, getAliasEntityList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AliasSensorList, getAliasSensorList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HelperBoneList, getHelperBoneList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HelperBoneControlBoneGroup, getHelperBoneControlBoneGroup()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KinematicsCalcTiming, getKinematicsCalcTiming()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookingControllerNamePathAry, getLookingControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookIKControllerNamePathAry, getLookIKControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeTextureControllerNamePathAry, getEyeTextureControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeBoneControllerNamePathAry, getEyeBoneControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeTexturePatternNamePathAry, getEyeTexturePatternNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Cloth, getCloth()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ClothReaction, getClothReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ClothAdvandecOption, getClothAdvandecOption()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ClothList, getClothList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HalfBlockCheckerTypes, getHalfBlockCheckerTypes()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RagdollStructure, getRagdollStructure()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RagdollReaction, getRagdollReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FishBoneControllerNamePathAry, getFishBoneControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TailBoneControllerNamePathAry, getTailBoneControllerNamePathAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeForInstancingCompound, getShapeForInstancingCompound()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
