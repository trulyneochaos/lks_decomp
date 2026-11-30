#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8010BF00(void *);
extern void fn_8010F474(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8010EE74(int *self) {
    char *p;
    unsigned int i;
    p = (char *)self[0xc];
    for (i = 0; i < 0x5c; i++) {
        fn_8010BF00(p + 4);
        *(int *)(p + 0x94) = 0;
        p += 0x98;
    }
    fn_8010F474(self);
    self[0x40d] = 0;
    self[0] = 1;
}
