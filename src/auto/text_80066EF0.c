// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned int w[7]; } Blob7;
typedef struct { unsigned short id; } MyInfo;
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_800683D8(void *);
extern void fn_80066B30(Blob7 *dst, void *src);
extern void fn_800A5FFC(void *dst, void *src);
extern void fn_80066B6C(Blob7 *dst, Blob7 *src);
extern int fn_800A60CC(void *p);
extern void fn_800A6064(void *dst, void *src);
extern char lbl_8045ECA2[];
extern const float lbl_80558870;
extern float fn_80056880(void *a, float *b);
extern void fn_8010F8F8(Blob7 *b, float *pos, void *a, void *c);
extern char *strstr(const char *, const char *);
extern int atoi(const char *);
extern void *fn_8020A620(void);
extern void *fn_8005FE94(int);
extern int fn_8020CA30(void *, void *);
extern int fn_8006713C(void *self, int id, void *a, void *b);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80066EF0(char *self, void *a, unsigned short *idp, void *c, void *d)
{
    Blob7 root, child, outer;
    Blob7 cur, nextInner, nextOuter;
    Blob7 *p;
    float pos[3];
    float x, y;
    int i;
    int id;
    int flag = 1;
    void *o;

    if (fn_800683D8(self) != 0)
        return -1;
    root.w[6] = 0;
    outer.w[6] = 0;
    fn_80066B30(&root, self + 0x174c);
    fn_800A5FFC(&child, &root);
    fn_80066B6C(&outer, &child);
    while (fn_800A60CC(&outer)) {
        fn_800A5FFC(&child, &outer);
        fn_80066B6C(&cur, &child);
        while (fn_800A60CC(&cur)) {
            p = *(Blob7 **)((char *)&cur + 0xc);
            pos[0] = *(float *)((char *)p + 0xc);
            pos[1] = *(float *)((char *)p + 0x1c);
            pos[2] = *(float *)((char *)p + 0x2c);
            y = fn_80056880(a, pos);
            if (lbl_80558870 > y) {
                fn_8010F8F8(&cur, pos, &x, &i);
                if (x * *(float *)&i < y) {
                    id = -1;
                    {
                        char *s = strstr(*(char **)((char *)&cur + 4), lbl_8045ECA2 + 0xb6);
                        if (s != 0)
                            id = atoi(s + 3);
                    }
                    o = fn_8020A620();
                    for (i = 0; i < *(int *)((char *)o + 0x1c); i++) {
                        char *e = *(char **)((char *)o + 0x20) + i * 0x2c;
                        if (*(int *)(e + 4) == id) {
                            if (fn_8020CA30(e, (char *)fn_8005FE94(0) + 0x32030) != 0)
                                flag = 0;
                            break;
                        }
                    }
                    *idp = id;
                    if (flag != 0) {
                        int r = atoi(*(char **)((char *)&cur + 8) + 4);
                        fn_8006713C(self, id, c, d);
                        return r;
                    }
                }
            }
            fn_800A6064(&nextInner, &cur);
            fn_80066B6C(&cur, &nextInner);
        }
        fn_800A6064(&nextOuter, &outer);
        fn_80066B6C(&outer, &nextOuter);
    }
    return -1;
}
#pragma pop
