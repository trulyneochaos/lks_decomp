// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_802EE2D8(void);
extern void fn_802EE31C(void *);
extern void fn_802EE354(void *);
extern void fn_802D52B8(void *);

typedef struct {
    unsigned char pad0[4];
    int state;
    unsigned char pad8[0x90];
    int unk98;
    int unk9c;
    unsigned char padA0[0x3c8];
    int unk464;
} Ctx;
