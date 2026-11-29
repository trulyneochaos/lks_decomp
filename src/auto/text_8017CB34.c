// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void *);
void *fn_8019BAA0(void);
void fn_8019DCC0(void *);
void fn_8019DAB4(void *, int);
int fn_8017CB34(void *p) {
    int v = fn_8016FEB0(p);
    void *q = fn_8019BAA0();
    if (v < 0) fn_8019DCC0(q);
    else fn_8019DAB4(q, v);
    return 1;
}
