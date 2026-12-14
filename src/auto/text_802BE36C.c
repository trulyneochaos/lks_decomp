// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_802BE2E0(void *table, int key);
extern void fn_802BE320(void *object, void *owner);
extern void fn_8004BDB4(void *dst, const void *src);
extern void *fn_802BDD24(void *a, void *b, void *c, void *d, void *e, int *f);
extern void *lbl_80557B64;
extern char lbl_80483B88[];
extern void OSReport(const char *fmt, ...);
#pragma use_lmw_stmw on
int fn_802BE36C(void *self, void *a, const float *p, const void *b, int *status)
{
    void *entry;
    float v1[3];
    float v2[3];

    *(void **)((char *)self + 0x1c) = fn_802BE2E0(lbl_80557B64, *(int *)self);
    if (*(void **)((char *)self + 0x1c) == 0) {
        *status = 6;
        OSReport(lbl_80483B88 + 0x17f, a);
        return 0;
    }
    fn_802BE320(self, *(void **)self);
    fn_8004BDB4((char *)self + 0x10, b);
    v1[0] = p[0];
    v1[1] = p[1];
    v1[2] = p[2];
    v2[0] = *(const float *)b;
    v2[1] = *((const float *)b + 1);
    v2[2] = *((const float *)b + 2);
    *(void **)((char *)self + 0x4) = fn_802BDD24(*(void **)((char *)self + 0x1c), *(void **)self, v1, v2, (char *)self + 8, status);
    if (*(void **)((char *)self + 0x4) == 0) {
        if (*status != 3) {
            OSReport(lbl_80483B88 + 0x196);
        }
        switch (*status) {
        case 1:
            OSReport(lbl_80483B88 + 0x1aa, p[0], p[1], p[2]);
            /* fallthrough */
        case 2:
            OSReport(lbl_80483B88 + 0x1c3, *(const float *)b, *((const float *)b + 1), *((const float *)b + 2));
            break;
        }
        return 0;
    }
    return 1;
}
