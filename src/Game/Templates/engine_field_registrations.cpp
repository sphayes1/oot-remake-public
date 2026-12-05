#include "pp/registrations/EngineFieldRegistrations.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace pp { class TypedParamBase; }
namespace pp { class ComponentListBase; }
namespace pp {
template <> struct ParamParent<pp::ComponentListBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace pp {

namespace [[gnu::visibility("hidden")]] ComponentListBaseFieldNames {
inline constexpr char Label[] = "Label";
inline constexpr char Category[] = "Category";
}
namespace [[gnu::visibility("hidden")]] ComponentListBaseFieldDefaults {
extern const sead::SafeString Label;
extern const sead::SafeString Category;
}

pp::VisitResult ComponentListBaseRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<ComponentListBase>(this, ComponentListBaseFieldNames::Label, mLabel,
            &ComponentListBaseRegistration::mLabelOverride, 0, ComponentListBaseFieldDefaults::Label))
        return pp::VisitResult::Stop;
    if (visitor.field<ComponentListBase>(this, ComponentListBaseFieldNames::Category, mCategory,
            &ComponentListBaseRegistration::mCategoryOverride, 1, ComponentListBaseFieldDefaults::Category))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace pp

namespace pp { class TypedParamBase; }
namespace pp { class CombinationDataCellBase; }
namespace pp {
template <> struct ParamParent<pp::CombinationDataCellBase> { using Type = pp::TypedParamBase; };
}  // namespace pp

namespace pp {

namespace [[gnu::visibility("hidden")]] CombinationDataCellBaseFieldNames {
inline constexpr char RowKey[] = "RowKey";
inline constexpr char ColumnKey[] = "ColumnKey";
}
namespace [[gnu::visibility("hidden")]] CombinationDataCellBaseFieldDefaults {
extern const sead::SafeString RowKey;
extern const sead::SafeString ColumnKey;
}

pp::VisitResult CombinationDataCellBaseRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<CombinationDataCellBase>(this, CombinationDataCellBaseFieldNames::RowKey, mRowKey,
            &CombinationDataCellBaseRegistration::mRowKeyOverride, 0, CombinationDataCellBaseFieldDefaults::RowKey))
        return pp::VisitResult::Stop;
    if (visitor.field<CombinationDataCellBase>(this, CombinationDataCellBaseFieldNames::ColumnKey, mColumnKey,
            &CombinationDataCellBaseRegistration::mColumnKeyOverride, 1, CombinationDataCellBaseFieldDefaults::ColumnKey))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace pp

namespace pp { class TypedParamBase; }
namespace phive { class ContactCollectionSuperParam; }
namespace pp {
template <> struct ParamParent<phive::ContactCollectionSuperParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] ContactCollectionSuperParamFieldNames {
inline constexpr char CollectRelativeVelocity[] = "CollectRelativeVelocity";
inline constexpr char WarningLessBuffer[] = "WarningLessBuffer";
}
namespace [[gnu::visibility("hidden")]] ContactCollectionSuperParamFieldDefaults {
extern const bool CollectRelativeVelocity;
extern const bool WarningLessBuffer;
}

pp::VisitResult ContactCollectionSuperParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<ContactCollectionSuperParam>(this, ContactCollectionSuperParamFieldNames::CollectRelativeVelocity, mCollectRelativeVelocity,
            &ContactCollectionSuperParamRegistration::mCollectRelativeVelocityOverride, 0, ContactCollectionSuperParamFieldDefaults::CollectRelativeVelocity))
        return pp::VisitResult::Stop;
    if (visitor.field<ContactCollectionSuperParam>(this, ContactCollectionSuperParamFieldNames::WarningLessBuffer, mWarningLessBuffer,
            &ContactCollectionSuperParamRegistration::mWarningLessBufferOverride, 1, ContactCollectionSuperParamFieldDefaults::WarningLessBuffer))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace pp { class TypedParamBase; }
namespace phive { class ConstraintManualJointBaseParam; }
namespace pp {
template <> struct ParamParent<phive::ConstraintManualJointBaseParam> { using Type = pp::TypedParamBase; };
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] ConstraintManualJointBaseParamFieldNames {
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char IsAutoConnect[] = "IsAutoConnect";
}
namespace [[gnu::visibility("hidden")]] ConstraintManualJointBaseParamFieldDefaults {
extern const sead::SafeString ConstraintName;
extern const bool IsAutoConnect;
}

pp::VisitResult ConstraintManualJointBaseParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<ConstraintManualJointBaseParam>(this, ConstraintManualJointBaseParamFieldNames::ConstraintName, mConstraintName,
            &ConstraintManualJointBaseParamRegistration::mConstraintNameOverride, 0, ConstraintManualJointBaseParamFieldDefaults::ConstraintName))
        return pp::VisitResult::Stop;
    if (visitor.field<ConstraintManualJointBaseParam>(this, ConstraintManualJointBaseParamFieldNames::IsAutoConnect, mIsAutoConnect,
            &ConstraintManualJointBaseParamRegistration::mIsAutoConnectOverride, 1, ConstraintManualJointBaseParamFieldDefaults::IsAutoConnect))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace pp { class TypedParamBase; }
namespace phive { class BreakableGraphEdge; }
namespace pp {
template <> struct ParamParent<phive::BreakableGraphEdge> { using Type = pp::TypedParamBase; };
extern template class TypedParam<int>;
extern template class TypedParam<pp::Vector2i>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] BreakableGraphEdgeFieldNames {
inline constexpr char NodeIdx[] = "NodeIdx";
inline constexpr char IsUnbreakable[] = "IsUnbreakable";
}
namespace [[gnu::visibility("hidden")]] BreakableGraphEdgeFieldDefaults {
extern const pp::Vector2i NodeIdx;
extern const int IsUnbreakable;
}

pp::VisitResult BreakableGraphEdgeRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<BreakableGraphEdge>(this, BreakableGraphEdgeFieldNames::NodeIdx, mNodeIdx,
            &BreakableGraphEdgeRegistration::mNodeIdxOverride, 0, BreakableGraphEdgeFieldDefaults::NodeIdx))
        return pp::VisitResult::Stop;
    if (visitor.field<BreakableGraphEdge>(this, BreakableGraphEdgeFieldNames::IsUnbreakable, mIsUnbreakable,
            &BreakableGraphEdgeRegistration::mIsUnbreakableOverride, 1, BreakableGraphEdgeFieldDefaults::IsUnbreakable))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace pp { class TypedParamBase; }
namespace engine::event { class ActorStateSetting; }
namespace pp {
template <> struct ParamParent<engine::event::ActorStateSetting> { using Type = pp::TypedParamBase; };
extern template struct ParamTypeSlot<engine::event::ActorStateSetting>;
}  // namespace pp

namespace engine::event {

namespace [[gnu::visibility("hidden")]] ActorStateSettingFieldNames {
inline constexpr char IgnoreDissentPlayEvent[] = "IgnoreDissentPlayEvent";
inline constexpr char IgnoreEventStartInterval[] = "IgnoreEventStartInterval";
}
namespace [[gnu::visibility("hidden")]] ActorStateSettingFieldDefaults {
extern const bool IgnoreDissentPlayEvent;
extern const bool IgnoreEventStartInterval;
}

pp::VisitResult ActorStateSettingRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActorStateSetting, true>(visitor, this, ActorStateSettingFieldNames::IgnoreDissentPlayEvent, mIgnoreDissentPlayEvent,
            &ActorStateSettingRegistration::mIgnoreDissentPlayEventOverride, 0, ActorStateSettingFieldDefaults::IgnoreDissentPlayEvent))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActorStateSetting, false>(visitor, this, ActorStateSettingFieldNames::IgnoreEventStartInterval, mIgnoreEventStartInterval,
            &ActorStateSettingRegistration::mIgnoreEventStartIntervalOverride, 1, ActorStateSettingFieldDefaults::IgnoreEventStartInterval))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

namespace pp { class TypedParamBase; }
namespace engine::infmap { class InfluenceMapMixtureSetting; }
namespace pp {
template <> struct ParamParent<engine::infmap::InfluenceMapMixtureSetting> { using Type = pp::TypedParamBase; };
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::infmap {

namespace [[gnu::visibility("hidden")]] InfluenceMapMixtureSettingFieldNames {
inline constexpr char MapCategory[] = "MapCategory";
inline constexpr char MapCategoryHash[] = "MapCategoryHash";
}
namespace [[gnu::visibility("hidden")]] InfluenceMapMixtureSettingFieldDefaults {
extern const sead::SafeString MapCategory;
extern const unsigned int MapCategoryHash;
}

pp::VisitResult InfluenceMapMixtureSettingRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<InfluenceMapMixtureSetting>(this, InfluenceMapMixtureSettingFieldNames::MapCategory, mMapCategory,
            &InfluenceMapMixtureSettingRegistration::mMapCategoryOverride, 0, InfluenceMapMixtureSettingFieldDefaults::MapCategory))
        return pp::VisitResult::Stop;
    if (visitor.field<InfluenceMapMixtureSetting>(this, InfluenceMapMixtureSettingFieldNames::MapCategoryHash, mMapCategoryHash,
            &InfluenceMapMixtureSettingRegistration::mMapCategoryHashOverride, 1, InfluenceMapMixtureSettingFieldDefaults::MapCategoryHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::infmap
