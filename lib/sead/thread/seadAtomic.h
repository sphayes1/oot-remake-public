#pragma once

namespace sead {

template <typename T>
class Atomic {
public:
    Atomic() = default;
    constexpr explicit Atomic(T val) : mValue(val) {}

    T loadRelaxed() const {
        return __atomic_load_n(&mValue, __ATOMIC_RELAXED);
    }

    void storeRelaxed(T val) {
        __atomic_store_n(&mValue, val, __ATOMIC_RELAXED);
    }

    T fetchOrRelaxed(T mask) {
        return __atomic_fetch_or(&mValue, mask, __ATOMIC_RELAXED);
    }

    T fetchAndRelaxed(T mask) {
        return __atomic_fetch_and(&mValue, mask, __ATOMIC_RELAXED);
    }

    void setBitMask(T mask, bool enable) {
        if (enable) {
            fetchOrRelaxed(mask);
        } else {
            fetchAndRelaxed(~mask);
        }
    }

private:
    T mValue;
};

}  // namespace sead
