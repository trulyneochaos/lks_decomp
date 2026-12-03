// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void (*f[5])(char *); } Tbl;

int fn_802242CC(char *self) {
    void (*tbl[5])(char *) = {0, 0, 0, 0, 0};
    void (*f)(char *);
    tbl[0] = *(void (**)(char *))(self + 0x368);
    tbl[1] = *(void (**)(char *))(self + 0x36c);
    tbl[2] = *(void (**)(char *))(self + 0x370);
    tbl[4] = *(void (**)(char *))(self + 0x374);
    f = tbl[*(unsigned char *)(self + 0x3c)];
    if (f != 0) {
        *(int *)(self + 0x364) = 1;
        f(self);
    } else {
        *(int *)(self + 0x364) = 0;
    }
    return 0;
}
#pragma global_optimizer reset
