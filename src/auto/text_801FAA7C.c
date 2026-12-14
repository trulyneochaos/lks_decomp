// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, void *);
extern void fn_80181410(void *, void *);
extern void fn_80261A14(void *, void *);
extern void OSReport();
extern int sprintf();
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473910[];
extern void *lbl_80473900[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
int fn_801FAA7C(int* q)
{
    void *item;
    int *p;
    union {
        char buf[0x48];
        int dummy;
    } u;
    int type;

    type = *q;
    if (type == 0) {
        item = (void*)q[1];
    } else {
        p = (int*)lbl_80473900;
        ((int*)u.buf)[0] = p[0];
        ((int*)u.buf)[1] = p[1];
        ((int*)u.buf)[2] = p[2];
        ((int*)u.buf)[3] = p[3];
        sprintf(u.buf + 0x28, lbl_8049D6D8, ((char**)u.buf)[type], ((char**)u.buf)[0]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, u.buf + 0x28);
        }
        OSReport(lbl_8049D6C8, u.buf + 0x28);
        OSReport(lbl_80555040);
        item = 0;
    }
    if (fn_800B3CE4(fn_800AEE70(), item) == 0) {
        OSReport(lbl_80473910 + 0xc0, item);
    } else {
        fn_80261A14(u.buf + 0x10, u.buf);
        fn_80181410((char*)q + 8, u.buf + 0x1c);
    }
    return 1;
}
