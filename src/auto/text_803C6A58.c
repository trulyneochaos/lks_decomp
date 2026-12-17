// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

typedef struct ExcEntry { u32 start; u32 size; u32 offset; } ExcEntry;
typedef struct ExcTab { ExcEntry *table; ExcEntry *tableEnd; u32 base; u32 unk_0xc; u32 data; u32 unk_0x14; u32 unk_0x18; } ExcTab;
typedef struct ExcOut { u32 action; u32 start; u32 range; u32 base; u32 data; u32 unk_0x14; } ExcOut;

extern void fn_803C6180(u32 pc, ExcOut *out);
extern int fn_803C64E0(void *self, ExcOut *out);
extern void terminate__3stdFv(void);
extern void fn_803C5020(void);

#pragma use_lmw_stmw on
