// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
typedef struct { void *p[4]; } Names4;
extern void *lbl_80466690[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80158654(void);
extern void fn_8015B7BC(void *p, int idx, int a);

extern void *lbl_80475E00[4];
int fn_80221FA0(char *self, int argc)
{
    void *ctx;
    int idx;
    char buf0[64];
    char buf1[64];

    if (argc < 1) {
        return 0;
    }
    if (*(int *)self == 0) {
        ctx = *(void **)(self + 4);
    } else {
        const void **src = (const void **)lbl_80475E00;
        void *names0[4];
        names0[0] = (void *)src[0];
        names0[1] = (void *)src[1];
        names0[2] = (void *)src[2];
        names0[3] = (void *)src[3];
        sprintf(buf0, lbl_8049D6D8, names0[*(int *)self]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        ctx = 0;
    }
    idx = -1;
    if (argc >= 2) {
        if (*(int *)(self + 8) == 0) {
            idx = *(int *)(self + 0xc);
        } else {
            const void **src = (const void **)lbl_80475E00;
            void *names1[4];
            names1[0] = (void *)src[0];
            names1[1] = (void *)src[1];
            names1[2] = (void *)src[2];
            names1[3] = (void *)src[3];
            sprintf(buf1, lbl_8049D6D8, names1[*(int *)(self + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            idx = 0;
        }
    }
    if (idx == -1) {
        fn_8015B7BC(fn_80158654(), (int)ctx, 0);
        fn_8015B7BC(fn_80158654(), (int)ctx, 1);
    } else {
        fn_8015B7BC(fn_80158654(), (int)ctx, idx);
    }
    return 1;
}
