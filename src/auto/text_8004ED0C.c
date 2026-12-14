// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8004F1F4(void *);
extern int fn_80207A9C(void);
extern void fn_8014D7E8(char *, int);
extern void fn_8004F9B8(char *);
extern short fn_8014D7F4(char *);
extern void *fn_80056688(void *, int);
extern int fn_8004B4C4(void *);
extern void *lbl_80557568;

typedef struct {
    void *unk_0;
    void *unk_4;
    void *unk_8;
    void *unk_C;
    void *unk_10;
    char pad_14[0x348 - 0x14];
    unsigned int unk_348;
    char pad_34C[0x3BC - 0x34C];
    int *unk_3BC;
} Obj8004ED0C;

void fn_8004ED0C(Obj8004ED0C *self, int a, int b)
{
    volatile unsigned char *vtable;
    int total;

    if (fn_8004F1F4(self)) {
        fn_80207A9C();
        fn_8014D7E8(self->unk_10, a);
        if (b) {
            vtable = *(volatile unsigned char **)self;
            ((void (*)(Obj8004ED0C *))*(void **)(vtable + 0x118))(self);
        } else {
            self->unk_348 = self->unk_348 | 0x800000;
        }
    }

    fn_8004F9B8((char *)self);

    if (fn_8004F1F4(self)) {
        int x;
        fn_80207A9C();
        vtable = *(volatile unsigned char **)self;
        x = fn_80207A9C();
        total = x + ((int (*)(Obj8004ED0C *))*(void **)(vtable + 0xd4))(self);
        if (total > 0) {
            x = total;
        } else {
            x = 1;
        }
        ((void (*)(Obj8004ED0C *, int))*(void **)(vtable + 0xcc))(self, x);

        if (a > 0) {
            int i;
            for (i = 0x18; i < 0x144; i++) {
                Obj8004ED0C *o = (Obj8004ED0C *)fn_80056688(lbl_80557568, i);
                if (o != 0 && fn_8004B4C4(o)) {
                    if (self->unk_3BC[0] != o->unk_3BC[0] && fn_8014D7F4(o->unk_10) == a) {
                        fn_8004ED0C(o, 0, 0);
                        break;
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
