// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557568[];
extern const float lbl_8055CC48;
extern const float lbl_8055CC50;
extern const float lbl_8055CC54;
extern int fn_8016FEB0(void);
extern float fn_8016F998(void *);
extern int fn_8005631C(void *, int);
extern int fn_8014D6A0(int);
extern void fn_8008FDF4(int *);
extern int fn_80059AB4(void);
extern int fn_8008FF40(void *, int, void *);
extern int fn_8008FB58(void *, unsigned int);
extern void fn_802707EC(void *);
extern void fn_80270828(void *, void *);
extern void dtor_8004B6C8(void *, int);
int fn_80270630(char *self, int mode)
{
    int r;
    float f;
    char buf[0x40];
    char buf2[0x40];
    char entry[0x40];
    int a, b, c;

    if (mode != 2)
        return 0;
    r = fn_8016FEB0();
    fn_8016F998(self + 8);
    f = 0.0f;
    fn_8014D6A0(*(int *)((char *)fn_8005631C(lbl_80557568, 1) + 0x10));
    if (r == 0) {
        char *g;
        fn_8008FDF4((int *)buf);
        g = (char *)fn_80059AB4() + 0x1614;
        fn_8008FF40(g, 0x70, buf);
        if (b != 0) {
            fn_8008FB58(g, *(unsigned int *)(buf + 0xc));
            fn_800CD058();
        } else {
            fn_802707EC(buf2);
            fn_800CD058();
            fn_80270828(g, buf2);
            dtor_8004B6C8(buf2, 0);
        }
    } else {
        char *g;
        fn_8008FDF4((int *)entry);
        g = (char *)fn_80059AB4() + 0x1614;
        fn_8008FF40(g, 0x70, entry);
        if (b != 0) {
            fn_8008FB58(g, *(unsigned int *)(entry + 8));
            fn_800CD058();
        } else {
            fn_802707EC(buf2);
            fn_800CD058();
            fn_80270828(g, buf2);
            dtor_8004B6C8(buf2, 0);
        }
    }
    return 1;
}
