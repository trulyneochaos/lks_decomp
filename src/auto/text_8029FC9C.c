// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_802124EC(void *, int);

void fn_8029FC9C(void) {
    void *p;
    fn_80169180();
    p = fn_80190C38();
    if (p != 0) {
        fn_802124EC(p, 0);
    }
}
