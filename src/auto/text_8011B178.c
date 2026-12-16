// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801009C0(void *);
extern void *fn_800FBB6C(char *);
extern int fn_80336DCC(void **, const char *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
extern char lbl_804661C8[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char *lbl_80554F24;
extern char *lbl_805558FC;
extern char *lbl_805558F8;
extern int sprintf(char *, const char *, ...);
#pragma use_lmw_stmw on

static inline int ResNode_IsValid(const char *p)
{
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
    return 1;
}
static inline void *ResNode_GetPtr(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    return (char *)p + ofs;
}
static inline void *ResNode_GetRef(void *p)
{
    int ofs;
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805558F8);
    ofs = *(int *)((char *)p + 8);
    return ofs != 0 ? (char *)p + ofs : 0;
}
static inline void *ResTNode_GetChild(void *p)
{
    int ofs;
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
    ofs = *(int *)((char *)p + 0x60);
    return ofs != 0 ? ResNode_GetPtr(p, ofs) : 0;
}
#pragma use_lmw_stmw on
void fn_8011B178(char *self)
{
    char name[32];
    void *tree;
    char *entry;
    void *obj;
    int i, j;

    *(unsigned char *)(self + 0xec4) = 0;
    if (*(unsigned char *)(self + 0xb0c) == 0)
        return;
    obj = *(void **)(self + 0xaf0);
    if (obj != 0)
        obj = (void *)((int (*)(void *))(*(int **)obj)[0xd])(obj);
    else
        obj = 0;
    if (obj == 0)
        return;
    for (j = 0; j < 3; j++) {
        for (i = 0; *(signed char *)(self + 0xec4) < 0x20; i++) {
            char *base;
            sprintf(name, lbl_804661C8 + 0xf7, j, i);
            tree = fn_800FBB6C((char *)fn_801009C0(*(void **)(self + 0xaf0)));
            entry = (char *)fn_80336DCC(&tree, name);
            if (entry == 0)
                continue;
            if (entry == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
            } else {
                if (*(int *)(entry + 0x60) != 0 && ((entry = (char *)entry + *(int *)(entry + 0x60)), ((int)entry & 3) != 0))
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8, lbl_80554F24, lbl_805558FC);
                else
                    entry = (*(int *)(entry + 0x60) != 0) ? entry : 0;
            }
            if (entry == 0)
                continue;
            if (entry == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8, lbl_80554F24, lbl_805558FC);
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8, lbl_80554F24, lbl_805558FC);
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805558FC);
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8, lbl_80554F24, lbl_805558FC);
                continue;
            }
            base = self + (signed char)*(unsigned char *)(self + 0xec4) * 0x10;
            *(void **)(base + 0xcc4) = entry;
            *(unsigned char *)(base + 0xcc8) = j;
            *(unsigned char *)(base + 0xcc9) = i;
            *(int *)(base + 0xccc) = -1;
            if (entry == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805558F8);
            if (*(int *)(entry + 8) != 0)
                *(void **)(base + 0xcd0) = entry + *(int *)(entry + 8);
            else
                *(void **)(base + 0xcd0) = 0;
            *(unsigned char *)(self + 0xec4) = *(unsigned char *)(self + 0xec4) + 1;
        }
    }
}
