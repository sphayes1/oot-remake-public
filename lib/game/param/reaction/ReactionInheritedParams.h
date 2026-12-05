#pragma once

#include "game/param/reaction/HitReactionUserParam.h"

namespace game::reaction {

class HitReactionUserEffect : public HitReactionUserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class HitReactionUserSound : public HitReactionUserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::reaction
