// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Self Self;
struct Self {
    u32 pad0;
    u32 pad4;
    u32 pad8;
    u32 padc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u8 f28;
};

extern int fn_80295090(u32, u32, u32, u32, u32, u32, u8);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_8045BE3C(const char *, int, const char *);
extern void fn_804537D4(void *, void *);
extern void fn_802806A4(void *, Self *);

extern char lbl_804AA740[];
extern char lbl_804AA71C[];
