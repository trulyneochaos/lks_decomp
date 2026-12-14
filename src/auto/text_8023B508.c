// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *lbl_80557800;
extern void fn_8015371C(void *);
extern void *fn_8014E8E0(void *, unsigned int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014D5C0(void *, int);
extern unsigned short fn_8014CF6C(void *);
extern int fn_8014E5A0(void *);
extern void fn_8023B60C(void *);
void fn_8023B508(char *self)
{
    void *manager = lbl_80557800;
    void *entry;
    unsigned int i;
    int *count = (int *)(self + 0x20);
    int *other = (int *)(self + 0x18c);

    fn_8015371C(self);
    *count = 0;
    *other = 0;
    for (i = 0; i < 0x144; i++) {
        entry = fn_8014E8E0(manager, i);
        if (fn_8014D0B8(entry) >= 23) {
            if (fn_8014D5C0(entry, 0x66)) {
                if (*count < 16) {
                    ((unsigned short *)self)[*count] = fn_8014CF6C(entry);
                    (*count)++;
                }
            } else if (fn_8014E5A0(entry) && *other < 16) {
                *(unsigned short *)(self + *other * 20 + 0x4c) = fn_8014CF6C(entry);
                (*other)++;
            }
        }
    }
    if (*other > 0)
        fn_8023B60C(self);
}
