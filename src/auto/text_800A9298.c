// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int best;
    int cur;
    float a;
    float b;
} Weights;

extern float lbl_805592E8;

extern int fn_800A8E80(void *);
extern void fn_800A8F2C(void *, void *, int);
extern void fn_8009897C(void *, void *, void *);
extern float lbl_805592E8;
extern char lbl_80559300[];
#define DBL_80559300 (*(double *)lbl_80559300)
int fn_800A9298(char *self, int idx, Weights *w, int limit)
{
    int count;
    int filled = 0;
    int rejected = 0;
    int i;
    int back;
    int found;

    count = fn_800A8E80(self + 4);
    w->best = -1;
    for (i = 0; i <= count; i++) {
        if (i == count) {
            w->cur = i;
            filled++;
            back = i - w->best;
            w->a /= (float)back;
            continue;
        }
        {
            float v1[3];
            float v2[3];
            float v3[3];
            float wgt;

            fn_800A8F2C(v1, self, i);
            fn_800A8F2C(v2, self, i + 1);
            fn_8009897C(v3, v1, v2);
            wgt = v3[idx];
            if (w->best < 0) {
                if (wgt == lbl_805592E8)
                    continue;
                w->best = i;
                w->a = wgt;
                w->b = wgt;
                continue;
            }
            found = 0;
            if (w->a < lbl_805592E8) {
                if (wgt >= lbl_805592E8)
                    found = 1;
                else {
                    w->a = w->a + wgt;
                    if (wgt < w->b)
                        w->b = wgt;
                }
            } else {
                if (wgt <= lbl_805592E8)
                    found = 1;
                else {
                    w->a = w->a + wgt;
                    if (wgt < w->b)
                        w->b = wgt;
                }
            }
            if (!found)
                continue;
            w->cur = i;
            rejected++;
            if (rejected >= limit)
                goto next;
            filled++;
            back = i - w->best;
            w->a /= (float)back;
        next:
            w->best = -1;
        }
    }
    return filled;
}
