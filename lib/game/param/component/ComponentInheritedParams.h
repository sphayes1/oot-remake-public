#pragma once

#include "game/param/alto/ListenerCreateParam.h"
#include "game/param/component/BowParam.h"
#include "game/param/component/EquipmentBaseParam.h"

namespace game::component {

class GameListenerParam : public alto::ListenerCreateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class HookshotParam : public BowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class StaticEquipmentParam : public EquipmentBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::component
