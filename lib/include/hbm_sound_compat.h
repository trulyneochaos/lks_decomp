#ifndef HBM_SOUND_COMPAT_H
#define HBM_SOUND_COMPAT_H
// Declarations the homebuttonLib sound sources of zeldaret/tp expect and its revolution headers
// lack (sync flags copied from libs/ss_nw4r/include/rvl/AX/AXVPB.h).
#include <revolution/types.h>
#ifdef __cplusplus
extern "C" {
#endif
 ;
BOOL AXIsInit(void);
// Mixer control flags (names and values of libs/ss_nw4r/include/rvl/AX/AXPB.h) and voice priority.
#ifndef AX_PRIORITY_MAX
#define AX_PRIORITY_MAX 31
#endif
 ;
// Release build: the asserts of the TP sources compile to nothing.
#ifndef OSAssertMessage_Line
#define OSAssertMessage_Line(line_, cond_, ...) ((void)0)
#endif
#ifndef POINTER_ADD_TYPE
#define POINTER_ADD_TYPE(type_, ptr_, offset_) ((type_)((unsigned long)(ptr_) + (unsigned long)(offset_)))
#endif
#ifndef ATTR_UNUSED
#define ATTR_UNUSED
#endif
#ifdef __cplusplus
}
#endif
#endif
