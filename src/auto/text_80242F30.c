// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern void *fn_800733DC(unsigned long, void *);
extern void *fn_80242E20(void *);
extern void *lbl_80557A80;
void fn_80242F30(void *arg)
{
    void *p = lbl_80557A80;
    if (p == 0) {
        p = fn_800733DC(0x9ac, arg);
        if (p != 0) {
            fn_80242E20(p);
        }
        lbl_80557A80 = p;
    }
}
