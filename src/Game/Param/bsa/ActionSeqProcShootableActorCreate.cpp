#include "game/param/bsa/ActionSeqProcShootableActorCreate.h"
namespace pp { class __attribute__((visibility("hidden"))) GameDataNameBinding; }
#include "pp/ppGameDataNameBinding.h"

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcShootableActorCreateKeys {
inline constexpr char ShootableHash[] = "ShootableHash";
}

pp::VisitResult ActionSeqProcShootableActorCreate::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    auto& name = getShootableName();
    auto& hash = getShootableHash();
    pp::GameDataNameBinding binding(name, hash);
    pp::NamedValue field{ActionSeqProcShootableActorCreateKeys::ShootableHash, &binding};
    if (visitor.visit(field) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
