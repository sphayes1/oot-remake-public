#include "game/gameGraphicsSystem.h"

namespace game {

void GraphicsNotifier::notify(int32_t a, int32_t b) {
    uint8_t buf[0xf8];
    gfx_memset_83c62360(buf, 0, sizeof(buf));
    gfx_str_ctor_805996e0(buf, -1);
    gfx_notify_impl_80e57e70(this, buf, a, b);
}

void triggerGraphicsUpdate() {
    if (GraphicsControlSub* s = g_gfx_owner_holder.ptr->mEngineSub->mControlSub) {
        __atomic_fetch_or(&s->mMask188, 4u, __ATOMIC_RELAXED);
        s->mFlag184 = 0x1e;
    }
    (*g_gfx_notifier_ptr)->notify(0, 1);
    __atomic_fetch_or(&(*g_gfx_flag_obj_ptr)->mFlag38d, static_cast<uint8_t>(4u), __ATOMIC_RELAXED);
}

}  // namespace game
