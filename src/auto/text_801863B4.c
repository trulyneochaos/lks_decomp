extern void dtor_8018B89C(void *, int);
extern void dtor_801533CC(void *, int);
extern void __dl__FPv(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_801863B4(void *p, int d) {
    if (p != 0) {
        dtor_8018B89C((char *)p + 0xa0, -1);
        dtor_801533CC(p, 0);
        if (d > 0) __dl__FPv(p);
    }
    return p;
}
