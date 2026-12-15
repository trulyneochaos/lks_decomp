// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern const char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern int fn_802F477C(int *self, int index);
extern void fn_802F48D0(void *);
typedef struct AnmObjVt {
    char pad[0x54];
    int (*IsValid2)(void *self, unsigned int *val, int a, int b);
} AnmObjVt;
typedef struct AnmObjCtx {
    unsigned int mValue;
} AnmObjCtx;
