// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
struct Obj {
    void *unk0;
    void *vt[0x4c];
};

typedef struct Obj2 Obj2;
struct Obj2 {
    void *unk0;
    void *vt[0x4c];
    int (*fn124)(Obj2 *);
    int (*fn128)(Obj2 *);
};

void fn_80051F18(void *);
int fn_80100960(void *);
void fn_800FD7D0(void *, void *);
void fn_800FD780(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800FDE0C(int *self)
{
    unsigned int count;
    char *p;
    unsigned int i;

    if (self[0x6c / 4] != 0) {
        fn_80051F18((void *)self[0x6c / 4]);
    }
    if (self[0x70 / 4] != 0) {
        fn_80051F18((void *)self[0x70 / 4]);
    }
    count = self[2];
    self[0xc / 4] = 0;
    p = (char *)self[1];
    for (i = 0; i < count; i++) {
        if (fn_80100960(p) != 0) {
            if ((*(int (**)(void *))(*(int *)p + 0x124))(p) != 0) {
                fn_800FD7D0(self, p);
            }
            if ((*(int (**)(void *))(*(int *)p + 0x128))(p) != 0) {
                fn_800FD780(self, p);
            } else {
                *(char **)(self[0x10 / 4] + self[0xc / 4] * 4) = p;
                self[0xc / 4] = self[0xc / 4] + 1;
            }
        }
        p += 0xa54;
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
