// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void *fn_8005E180(void);
extern int fn_800994B4(void *);
#pragma use_lmw_stmw on
int fn_802B6254(char **self, unsigned int id) {
    int off;
    void *p;
    unsigned int i;

    fn_80059AB4();
    p = fn_8005E180();
    for (i = 0, off = 0; i < 5; i++, off += 0x18) {
        if (id == *(unsigned short *)(*self + off + 0x13d0)) {
            if (fn_800994B4(p) - *(int *)(*self + off + 0x13e4) > 3)
                return 1;
        }
    }
    return 0;
}
