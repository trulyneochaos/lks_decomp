// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_8019BAA0(void);
extern int fn_8019E070(void);
extern int fn_8019F138(void *, int);
extern void fn_8019EFEC(void *, int);
extern void fn_8019F070(void *, int);

void fn_8022256C(void)
{
    void *m = fn_8019BAA0();
    if (fn_8019E070() != 0) {
        if (fn_8019F138(m, 2) != 0) {
            fn_8019EFEC(m, 2);
        }
        if (fn_8019F138(m, 0) == 0) {
            fn_8019F070(m, 0);
        }
    }
}
