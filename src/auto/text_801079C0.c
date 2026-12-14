// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_80107920(void *src, void *dst, void *c, int n);
extern int fn_80109510(void *);
extern int fn_8008B3B8(void);
extern int fn_8008AF58(int, int, int);
extern void *fn_80107B30(void *);
extern void fn_801070A0(void *, int);
extern void *fn_80107BDC(void *, void *);
extern void dtor_80068304(void *, int);

typedef struct {
    unsigned short unk0;
    unsigned short flags;
    char pad[0x7a];
    int unk7c;
} Obj801079C0;
