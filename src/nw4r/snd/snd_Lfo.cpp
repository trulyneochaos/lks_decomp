#include <nw4r/snd/snd_Lfo.h>

#include <nw4r/db_assert.h>

#define NW4R_SND_LFO_MINMAXLT_ASSERT(line, exp, min, max)                      \
    ((min) <= (exp) && (exp) < (max)                                           \
         ? (void)0                                                             \
         : nw4r::db::Panic("snd_Lfo.cpp", line,                                \
                           #exp " is out of bounds(%d)\n%d <= " #exp           \
                                " < %d not satisfied.",                        \
                           (exp), (min), (max)))

namespace nw4r {
namespace snd {
namespace detail {

void LfoParam::Init() {
    depth = 0.0f;
    range = 1;
    speed = 6.25f;
    delay = 0;
}

void Lfo::Reset() {
    mCounter = 0.0f;
    mDelayCounter = 0;
}

void Lfo::Update(int msec) {
    if (mDelayCounter < mParam.delay) {
        if (mDelayCounter + msec <= mParam.delay) {
            mDelayCounter += msec;
            return;
        }

        msec -= mParam.delay - mDelayCounter;
        mDelayCounter = mParam.delay;
    }

    mCounter += mParam.speed * msec / 1000.0f;
    mCounter -= static_cast<int>(mCounter);
}

s8 Lfo::GetSinIdx(int index) {
    static const u8 sinTable[TABLE_SIZE + 1] = {
        0,   6,   12,  19,  25,  31,  37,  43,  49,  54,  60,
        65,  71,  76,  81,  85,  90,  94,  98,  102, 106, 109,
        112, 115, 117, 120, 122, 123, 125, 126, 126, 127, 127};

    NW4R_SND_LFO_MINMAXLT_ASSERT(123, index, 0, TABLE_SIZE * 4);

    if (index < TABLE_SIZE) {
        return sinTable[index];
    }

    if (index < TABLE_SIZE * 2) {
        return sinTable[TABLE_SIZE - (index - TABLE_SIZE)];
    }

    if (index < TABLE_SIZE * 3) {
        return -sinTable[index - TABLE_SIZE * 2];
    }

    return -sinTable[TABLE_SIZE - (index - TABLE_SIZE * 3)];
}

f32 Lfo::GetValue() const {
    if (mParam.depth == 0.0f) {
        return 0.0f;
    }

    if (mDelayCounter < mParam.delay) {
        return 0.0f;
    }

    f32 value = GetSinIdx(4 * (TABLE_SIZE * mCounter)) /
                static_cast<float>(TABLE_SIZE * 4 - 1);

    value *= mParam.depth;
    value *= mParam.range;

    return value;
}

} // namespace detail
} // namespace snd
} // namespace nw4r
