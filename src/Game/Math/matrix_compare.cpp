#include "game/gameMatrixCompare.h"

namespace game {

bool compareMatrix34(const Matrix34Elements* lhs, const Matrix34Elements* rhs) {
    return lhs->v[0] == rhs->v[0] && lhs->v[1] == rhs->v[1] && lhs->v[2] == rhs->v[2] &&
           lhs->v[3] == rhs->v[3] && lhs->v[4] == rhs->v[4] && lhs->v[5] == rhs->v[5] &&
           lhs->v[6] == rhs->v[6] && lhs->v[7] == rhs->v[7] && lhs->v[8] == rhs->v[8] &&
           lhs->v[9] == rhs->v[9] && lhs->v[10] == rhs->v[10] && lhs->v[11] == rhs->v[11];
}

}  // namespace game
