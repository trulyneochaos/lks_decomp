// text_8030D0D4.cpp: native C++.

#pragma optimize_for_size on
extern "C" {
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24;
extern char lbl_80556B28;
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int *fn_8007C260(void *out, void *p);
}

extern "C" int fn_8030D0D4(int *p)
{
    int tmp[2];
    int base;
    int off;
    int v = *p;

    if (v == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B28);
    base = *p;
    off = *(int *)(base + 0x5c);
    if (off != 0)
        return *fn_8007C260(&tmp[0], (void *)(base + off));
    return *fn_8007C260(&tmp[1], 0);
}
