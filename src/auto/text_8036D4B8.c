// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67D8(void *, void *);
extern void fn_80371924(void *);
extern void *fn_80453610(void *, void *);
void fn_8036D4B8(char *self, void *arg) {
    void *p;
    fn_803A67D8(arg, self + 0x54);
    p = 0;
    while ((p = fn_80453610(self + 0x24, p)) != 0) {
        if (*(int *)((char *)p + 0xf4) == 0) {
            fn_80371924(p);
        }
    }
}
