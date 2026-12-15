// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Weights {
    int cur;
    float f1;
    float f2;
    float f3;
    int i4;
    int i5;
    int i6;
    int state;
    float a;
    int r1;
    int r2;
    int r3;
    float c;
};

extern int fn_800A9298(char *self, int idx, void *w, int limit);
extern float fabs(float);
extern float lbl_805592E8;
extern const float lbl_80555398;
extern const float lbl_8055539C;
void fn_800A9078(char *self)
{
    unsigned char c = self[0x46c];
    int i;
    int off;

    if (c == 0)
        return;
    for (i = 0, off = 0; i < 3; i++, off += 4) {
        struct Weights w;
        int r;
        int res;

        if (fn_800A9298(self, i, &w, 4) < 3)
            continue;
        res = 0;
        if (w.cur <= 15) {
            float va = w.a;
            float vc = w.c;
            float aa = __fabsf(va);
            float ac = __fabsf(vc);
            if (aa > lbl_80555398 && ac < lbl_80555398) {
                if (va < lbl_805592E8)
                    res = -1;
                else
                    res = 1;
            }
            if (aa > lbl_8055539C && aa > ac) {
                if (va < lbl_805592E8)
                    res = -2;
                else
                    res = 2;
            }
        }
        r = *(int *)(self + 0x470 + off);
        if (r == 0) {
            *(int *)(self + 0x470 + off) = res;
        } else if (r == 1) {
            if (res == 0)
                ;
            else if (res == 1)
                ;
            else if (res == 2)
                *(int *)(self + 0x470 + off) = 2;
            else if (res == -1)
                *(int *)(self + 0x470 + off) = -1;
            else if (res == -2)
                *(int *)(self + 0x470 + off) = -2;
        } else if (r == -1) {
            if (res == 0)
                ;
            else if (res == 1)
                *(int *)(self + 0x470 + off) = 1;
            else if (res == 2)
                *(int *)(self + 0x470 + off) = 2;
            else if (res == -1)
                ;
            else if (res == -2)
                *(int *)(self + 0x470 + off) = -2;
        } else if (r == 2) {
            if (res == 0 || res == 1 || res == 2)
                ;
            else if (res == -1)
                *(int *)(self + 0x470 + off) = -1;
            else if (res == -2)
                *(int *)(self + 0x470 + off) = -1;
        } else if (r == -2) {
            if (res == 0)
                ;
            else if (res == 1)
                *(int *)(self + 0x470 + off) = 1;
            else if (res == 2)
                *(int *)(self + 0x470 + off) = 2;
        }
    }
}
