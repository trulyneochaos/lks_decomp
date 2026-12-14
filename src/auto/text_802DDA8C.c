// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*Fn0)(void*);
typedef void (*Fn1)(void*, int);
typedef void (*Fn2)(void*, float, float);
extern float lbl_8055DF28;
extern float lbl_8055DF2C;
extern char lbl_80486570[];
extern void strcpy(char*, char*);
extern void fn_801C2008(void*, void*, int);
extern int fn_8019E070(void);
extern void fn_801C30EC(void*, float);
extern void SetFontSize__Q34nw4r2ut10CharWriterFff(void*, float, float);
static inline void release_802DDA8C(char *self)
{
    char *p;

    if (*(int *)(self + 0x123c) != 0) {
        p = *(char **)(self + 0x1240);
        (*(Fn0 *)(*(char **)(p + 0x20) + 0x14))(p);
        *(int *)(self + 0x123c) = 0;
    }
}
#pragma use_lmw_stmw on
void fn_802DDA8C(char *self)
{
    char *p;

    *(char *)(self + 0xd) = 0;
    *(char *)(self + 0x1c) = 0;
    strcpy(self + 0x2c, lbl_80486570);
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x24) = 0;
    *(int *)(self + 0x28) = 0;
    *(char *)(self + 0x13c) = 0;
    strcpy(self + 0x3c, lbl_80486570);
    strcpy(self + 0x1130, lbl_80486570);
    *(int *)(self + 0x20) = 0;
    *(char *)(self + 0xe) = 0;
    *(char *)(self + 0xc) = 0;
    *(char *)(self + 0x1230) = 0;
    *(int *)(self + 0x1234) = -1;
    *(int *)(self + 0x1238) = 0;
    if (*(int *)(self + 0x123c) != 0) {
        p = *(char **)(self + 0x1240);
        (*(Fn0 *)(*(char **)(p + 0x20) + 0x14))(p);
        *(int *)(self + 0x123c) = 0;
    }
    *(char *)(self + 0x1270) = 0;
    *(char *)(self + 0x1271) = 0;
    (*(Fn0 *)(*(char **)(self + 0x140) + 0xc))(self + 0x140);
    fn_801C2008(self + 0x140, self + 0x1130, 0x100);
    (*(Fn1 *)(*(char **)(self + 0x140) + 0x10))(self + 0x140, 0);
    if (fn_8019E070() != 0) {
        SetFontSize__Q34nw4r2ut10CharWriterFff(self + 0x150, lbl_8055DF28, lbl_8055DF28);
        {
            float f1 = lbl_8055DF2C;
            *(char *)(self + 0x1129) = 1;
            fn_801C30EC(self + 0x140, f1);
        }
    }
}
