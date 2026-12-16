// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float fn_80457FEC(unsigned char *, int, int);
extern int fn_801CB2B0(char *);
extern void fn_801C2FC8(void *, void *);
extern void fn_801C6414(void *);
extern void fn_801C6444(void *, int);
extern int fn_801C1DBC(char *);
extern char lbl_80483AEC[];
extern char lbl_80499736[];
extern char lbl_80499703[];
extern char lbl_804996F2[];
extern char lbl_804996C0[];
extern int fn_802BB2F0(const char *);

static inline int nw4rIsValid(const void *p)
{
    return !((((unsigned int)p & 0xFF000000) == 0x80000000) ||
             (((unsigned int)p & 0xFF800000) == 0x81000000) ||
             (((unsigned int)p & 0xF8000000) == 0x90000000) ||
             (((unsigned int)p & 0xFF000000) == 0xC0000000) ||
             (((unsigned int)p & 0xFF800000) == 0xC1000000) ||
             (((unsigned int)p & 0xF8000000) == 0xD0000000) ||
             (((unsigned int)p & 0xFFFFC000) == 0xE0000000));
}

typedef struct {
    char c0;
    char c1;
} Two;

void fn_802BB4C0(char *self, char *a)
{
    int ok0, ok1, ok2, ok3, ok4, ok5, ok6;
    void *obj;
    float w;
    int len;
    char *s;

    strcpy(self + 8, a);
    s = self + 8;
    while (*s != 0) {
        if (fn_802BB2F0(s) == 1 && *s == '\\' && s[1] == 'n') {
            s[0] = 0xd;
            s[1] = 0xa;
            s += 2;
        } else {
            s += 1;
        }
    }
    obj = *(void **)(self + 0x808);
    ok0 = ok1 = ok2 = ok3 = ok4 = ok5 = ok6 = 1;
    if ((((unsigned int)obj + 0x10) & 0xFF000000) == 0x80000000 ||
        (((unsigned int)obj + 0x10) & 0xFF800000) == 0x81000000) ok0 = 0;
    if (!ok0 && (((unsigned int)obj + 0x10) & 0xF8000000) == 0x90000000) ok1 = 0;
    if (!ok1 && (((unsigned int)obj + 0x10) & 0xFF000000) == 0xC0000000) ok2 = 0;
    if (!ok2 && (((unsigned int)obj + 0x10) & 0xFF800000) == 0xC1000000) ok3 = 0;
    if (!ok3 && (((unsigned int)obj + 0x10) & 0xF8000000) == 0xD0000000) ok4 = 0;
    if (!ok4 && (((unsigned int)obj + 0x10) & 0xFFFFC000) == 0xE0000000) ok5 = 0;
    if (!ok5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499736, 0xde, lbl_80499703, (char *)obj + 0x10);
    }
    ok0 = ok1 = ok2 = ok3 = ok4 = ok5 = ok6 = 1;
    if ((((unsigned int)(self + 8)) & 0xFF000000) == 0x80000000 ||
        (((unsigned int)(self + 8)) & 0xFF800000) == 0x81000000) ok0 = 0;
    if (!ok0 && (((unsigned int)(self + 8)) & 0xF8000000) == 0x90000000) ok1 = 0;
    if (!ok1 && (((unsigned int)(self + 8)) & 0xFF000000) == 0xC0000000) ok2 = 0;
    if (!ok2 && (((unsigned int)(self + 8)) & 0xFF800000) == 0xC1000000) ok3 = 0;
    if (!ok3 && (((unsigned int)(self + 8)) & 0xF8000000) == 0xD0000000) ok4 = 0;
    if (!ok4 && (((unsigned int)(self + 8)) & 0xFFFFC000) == 0xE0000000) ok5 = 0;
    if (!ok5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804996F2, 0xdf, lbl_804996C0, self + 8);
    }
    len = strlen(self + 8);
    w = fn_80457FEC(obj, (int)(self + 8), len);
    *(float *)(self + 0x81c) = w;
    OSReport(lbl_80483AEC + 0x37, w);
    (*(void (**)(void *, int))(*(void ***)obj + 4))(obj, 0);
    fn_801C2FC8(obj, self + 8);
    fn_801C6414(obj);
    fn_801C6444(obj, 0);
    *(unsigned char *)((char *)obj + 0xfe9) = 1;
    a = (char *)fn_801C1DBC(a);
    OSReport(lbl_80483AEC + 0x46, a);
}
