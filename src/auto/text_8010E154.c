// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465EEC[];

typedef struct UnkE154 UnkE154;
struct UnkE154 {
    unsigned char pad0[0xc];
    unsigned char *unkc;
    unsigned char *unk10;
    unsigned char *unk14;
    int unk18;
    int unk1c;
    int unk20;
    char name[8];
    UnkE154 *unk74;
};

extern int OSReport(const char *fmt, ...);
extern void fn_80073208(void *p);
extern int fn_8010DF48(void *self, int a, int b, int c, int d, int e);
extern double sqrt(double x);
