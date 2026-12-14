// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

extern void OSReport(const char *fmt, ...);
extern void *fn_800730CC(void *);
extern void *fn_802F6F2C(void *, void *, void *);
extern void *fn_803033EC(void *, void *, void *, int);
extern void *fn_80307CB0(void *, void *, void *, int);

typedef struct {
    u32 unk00;
    u32 unk04;
    u32 unk08;
    u32 unk0C;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} Arg;
