// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A140;
extern float lbl_8055A144;
extern void fn_8007F4C4(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void *fn_8007E62C(void *);
extern void fn_8031F384(void *, int, void *);
void fn_800FB268(int *self, int mode)
{
    float b[3];
    float a[3];
    char t1[12];
    char t2[12];
    void *p;

    if (mode != 0) {
        a[0] = lbl_8055A140;
        a[1] = lbl_8055A140;
        a[2] = lbl_8055A140;
        b[0] = lbl_8055A144;
        b[1] = lbl_8055A144;
        b[2] = lbl_8055A144;
        if (self + 1 != 0) {
            fn_8007F4C4(self + 1, t2);
            fn_8004BDB4(a, t2);
            fn_8004BDB4(b, t1);
        }
        p = fn_8007E62C(self + 1);
        fn_8031F384(p, 0, a);
    } else {
        p = fn_8007E62C(self + 1);
        fn_8031F384(p, 0, 0);
    }
}
