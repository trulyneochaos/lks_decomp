// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[4];
    void *field04;
    char pad1[0x11f0];
    unsigned char state11F8;
    unsigned char state11F9;
} Obj80341A24;

extern int fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, int);
extern void fn_80164F58(void *, void *, const char *);
extern void fn_80164D88(void *, int, const char *, int, float);
extern int fn_80164EB8(void *, int);
extern void *fn_8004CCE0(void *, float, float, float);
extern char lbl_8048EF34[];
extern char lbl_80556DD0[];
