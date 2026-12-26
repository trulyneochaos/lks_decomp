#include <nw4r/snd/snd_debug.h>

#include <nw4r/db_assert.h>
#include <types.h>

#define NW4R_SND_DEBUG_PANIC(line)                                             \
    nw4r::db::Panic("snd_debug.cpp", line, "NW4R:Failed assertion false")

namespace nw4r {
namespace snd {
namespace {

enum DebugWarningBitFlag {
    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQSOUND = 1 << 0,
    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMSOUND = 1 << 1,
    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_WAVESOUND = 1 << 2,
    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQTRACK = 1 << 3,
    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMCHANNEL = 1 << 4,

    DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_INSTANCE =
        DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQSOUND |
        DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMSOUND |
        DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_WAVESOUND |
        DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQTRACK |
        DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMCHANNEL,
};

u32 GetWarningBitFlag(DebugWarningFlag warning);

u32 gWarningFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_INSTANCE;

} // namespace

namespace detail {

bool Debug_GetWarningFlag(DebugWarningFlag warning) {
    u32 bitFlag = GetWarningBitFlag(warning);

    return (gWarningFlag & bitFlag) == bitFlag;
}

DebugWarningFlag Debug_GetDebugWarningFlagFromSoundType(DebugSoundType type) {
    switch (type) {
    case DEBUG_SOUND_TYPE_SEQSOUND:
        return DEBUG_WARNING_NOT_ENOUGH_SEQSOUND;

    case DEBUG_SOUND_TYPE_STRMSOUND:
        return DEBUG_WARNING_NOT_ENOUGH_STRMSOUND;

    case DEBUG_SOUND_TYPE_WAVESOUND:
        return DEBUG_WARNING_NOT_ENOUGH_WAVESOUND;

    default:
        NW4R_SND_DEBUG_PANIC(91);
        return DEBUG_WARNING_NOT_ENOUGH_SEQSOUND;
    }
}

const char* Debug_GetSoundTypeString(DebugSoundType type) {
    switch (type) {
    case DEBUG_SOUND_TYPE_SEQSOUND:
        return "seq";

    case DEBUG_SOUND_TYPE_STRMSOUND:
        return "strm";

    case DEBUG_SOUND_TYPE_WAVESOUND:
        return "wave";

    default:
        NW4R_SND_DEBUG_PANIC(107);
        return "";
    }
}

} // namespace detail

namespace {

u32 GetWarningBitFlag(DebugWarningFlag warning) {
    u32 bitFlag = 0;

    switch (warning) {
    case DEBUG_WARNING_NOT_ENOUGH_INSTANCE:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_INSTANCE;
        break;

    case DEBUG_WARNING_NOT_ENOUGH_SEQSOUND:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQSOUND;
        break;

    case DEBUG_WARNING_NOT_ENOUGH_STRMSOUND:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMSOUND;
        break;

    case DEBUG_WARNING_NOT_ENOUGH_WAVESOUND:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_WAVESOUND;
        break;

    case DEBUG_WARNING_NOT_ENOUGH_SEQTRACK:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_SEQTRACK;
        break;

    case DEBUG_WARNING_NOT_ENOUGH_STRMCHANNEL:
        bitFlag = DEBUG_WARNING_BIT_FLAG_NOT_ENOUGH_STRMCHANNEL;
        break;
    }

    return bitFlag;
}

} // namespace
} // namespace snd
} // namespace nw4r
