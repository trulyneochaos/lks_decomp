// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *obj;
    void *unk4;
} Entry;

typedef struct {
    unsigned char unk0[0x14];
    unsigned char state;
} Item;

#pragma use_lmw_stmw on
extern int fn_801135FC(void);
extern void fn_80228CD8(void *);
extern void fn_80228DB4(void *);
extern void fn_80228DD8(void *, void *);
extern void fn_80113248(void *);
extern void fn_8023D844(void *, void *, short, void *);
extern unsigned long fn_801CBBC4(void);
extern int fn_801CBF9C(unsigned long manager, void *key, short a, void *b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801183DC(void *self)
{
    void *obj;
    void *entry[2];
    unsigned short i;
    short flag;

    obj = (void *)fn_801135FC();
    if (obj != 0) {
        void *e = *(void **)((char *)self + 0x20);
        fn_80228CD8(e);
        fn_80228DB4(e);
        fn_80228DD8(e, self);
        fn_80113248(self);
        flag = ((short (*)(void *))(((void **)*(void **)self)[0x80]))(self);
        entry[0] = 0;
        fn_8023D844((char *)self + 0x74c, ((void *(*)(void *))(((void **)*(void **)obj)[0xc]))(obj), flag, entry);
        for (i = 0; i < 2; i++) {
            void *field = entry[i];
            if (*(unsigned char *)((char *)field + 0x14) == 1) {
                void *r = ((void *(*)(void *, void *))(((void **)*(void **)self)[0x90]))(self, *(void **)((char *)field + 0x1c));
                fn_801CBF9C(fn_801CBBC4(), *(void **)((char *)field + 0x18), flag, r);
            }
        }
    }
}
