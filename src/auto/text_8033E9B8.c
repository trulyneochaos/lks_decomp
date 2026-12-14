// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xd70];
    void *a;
    void *b;
    void *c;
} Entry;

extern void fn_800A1F10(void *);
extern void fn_8019BE0C(void *);
extern void fn_80072A80(void *);
#pragma use_lmw_stmw on
void fn_8033E9B8(char *self, void *obj)
{
    int i;

    for (i = 0; i < 3; i++) {
        char *p = self + i * 0x50;
        void *old = *(void **)(p + 0xd70);

        if (old != 0) {
            (*(void (**)(void *, void *))(*(char **)obj + 0x14))(obj, old);
            *(void **)(p + 0xd70) = 0;
        }
        old = *(void **)(p + 0xd74);
        if (old != 0) {
            (*(void (**)(void *, void *))(*(char **)obj + 0x14))(obj, old);
            *(void **)(p + 0xd74) = 0;
        }
        old = *(void **)(p + 0xd78);
        if (old != 0) {
            fn_800A1F10(old);
            fn_8019BE0C(old);
            *(void **)(p + 0xd78) = 0;
        }
        fn_80072A80(p + 0xd4c);
    }
}
