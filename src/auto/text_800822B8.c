// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D9398[];
void fn_80081EA0(void *);
void fn_800808F8(void *, void *, void *, int);
void fn_80081F90(void *, float);
void dtor_80081EAC(void *, int);

void fn_800822B8(unsigned char *self) {
    struct { char a[0x20]; char b[8]; } l;
    float *f = (float *)(self + 0x2c);
    int i;
    unsigned char *p = self + 4;
    for (i = 0; i < self[0]; i++) {
        fn_80081EA0(l.a);
        fn_800808F8(lbl_804D9398, p, l.a, 0);
        fn_80081F90(l.a, *f);
        dtor_80081EAC(l.a, -1);
        f = (float *)((char *)f + 0x28);
        p += 0x28;
    }
}
