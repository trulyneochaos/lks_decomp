// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802449D0(void *, void *, float, float);
extern void fn_80245680(void *, void *);
extern void fn_802448CC(void *, float);
extern void PSMTXInverse(void *, void *);
extern void PSMTXIdentity(void *);
extern void PSMTXTransApply(void *, void *, float, float, float);
extern void PSMTXConcat(void *, void *, void *);
extern float lbl_8055CA68;
void fn_8024364C_helper(void);

void fn_8024364C(unsigned char *self, void *mtx, const float *pos, float a, float b)
{
    unsigned char *node;
    unsigned char *p;
    int i;
    int j;
    unsigned int *cnt;

    node = *(unsigned char **)(self + 0x7d0);
    if (node) {
        *(float *)(self + 0x998) = pos[0];
        *(float *)(self + 0x99c) = pos[1];
        *(float *)(self + 0x9a0) = pos[2];
        *(float *)(self + 0x9a4) = a;
        *(float *)(self + 0x9a8) = b;
        for (i = 0, j = 0; i < 0x40; i++, node += 0xac, j += 4) {
            if (*(unsigned short *)(node + 4) == 0xffff)
                continue;
            if (fn_802449D0(node, self + 0x998, *(float *)(self + 0x9a4), *(float *)(self + 0x9a8)) != 0)
                continue;
            *(unsigned short *)(node + 4) = 0xffff;
            cnt = *(unsigned int **)(self + 0x7d4);
            cnt[j / 4] = cnt[j / 4] + 1;
            fn_80245680(node + 8, self + 0x28);
        }
        PSMTXInverse(mtx, self + 0x7d8);
        *(float *)(self + 0x7e4) = lbl_8055CA68;
        *(float *)(self + 0x7f4) = lbl_8055CA68;
        *(float *)(self + 0x804) = lbl_8055CA68;
        p = (unsigned char *)&i + 0x18;
        PSMTXIdentity(p);
        *(float *)((unsigned char *)&i + 0x8) = lbl_8055CA68;
        *(float *)((unsigned char *)&i + 0xc) = lbl_8055CA68;
        PSMTXTransApply(p, self + 0x48, lbl_8055CA68, lbl_8055CA68, 176.0f);
        PSMTXConcat(self + 0x7d8, self + 0x48, self + 0x7d8);
        node = *(unsigned char **)(self + 0x7d0);
        for (i = 0; i < 0x40; i++, node += 0xac) {
            if (*(unsigned short *)(node + 4) == 0xffff)
                continue;
            if (*(unsigned short *)(node + 4) == 0xfffe)
                continue;
            fn_802448CC(node, a);
        }
    }
}
