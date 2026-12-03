// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_8045BE3C(void *, int, int);
extern char lbl_8047E048[];
extern void *memset(void *, int, unsigned int);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} Ctx;
