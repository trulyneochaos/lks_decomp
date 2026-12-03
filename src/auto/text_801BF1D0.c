// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BF9B8(char *p, unsigned int idx);
extern void *fn_801C0738(void *self, unsigned int idx);
extern int strcmp(const char *a, const char *b);
extern void *fn_803E3020(const char *s);
extern void fn_801BF73C(void *self, void *p);
extern void fn_801BF720(void *self, int n);
extern void fn_801BF710(void *self);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_801BF1D0(char *self, char *name)
{
    unsigned int i;
    char *found;
    void *obj;

    self[0x10] = 0;
    fn_801BF9B8(self, 0);
    for (i = 0; i < *(unsigned int *)(self + 0x2a0); i++) {
        found = fn_801C0738(self, i);
        if (strcmp(name, found) == 0) {
            obj = fn_803E3020(found);
            fn_801BF73C(self, obj);
            if (obj != 0)
                fn_801BF720(self, 0x10);
            fn_801BF710(self);
            return obj;
        }
    }
    return 0;
}
