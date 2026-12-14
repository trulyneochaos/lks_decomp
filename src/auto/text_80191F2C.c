// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern int fn_8019206C(void *);
extern void fn_80192094(void *, void *);
extern int fn_80191284(void *);
extern void fn_80165BF0(void *, void *, int);
typedef float Vecd[3];
extern void fn_8009897C(void *, void *, void *);
extern float fn_8008F64C(const void *);
extern float fn_8008F664(const void *, const void *);
extern void fn_80272558(void *, int, int);
extern const float lbl_8055B28C;
extern const float lbl_8055B25C;
void fn_80191F2C(char *self, void *a, void *b)
{
    int i;
    int best;
    float v[3];
    float w[4];
    float dist;
    float bestDist;

    char *entry = (char *)fn_80166CB8(*(void **)(self + 0x78), 5);
    if (entry != 0) {
        fn_8019206C(a);
        fn_80192094(a, a);
        bestDist = lbl_8055B28C;
        best = fn_80191284(self + 0x18);
        for (i = 0; i < 7; i++) {
            if (i == fn_80191284(self + 0x18))
                break;
            fn_80165BF0(v, entry, *(int *)(self + 0x1b30 + i * 4));
            fn_8009897C(w, v, b);
            dist = fn_8008F64C(w);
            if (bestDist > dist) {
                fn_80192094(w, w);
                if (fn_8008F664(a, w) > lbl_8055B25C) {
                    bestDist = dist;
                    best = i;
                }
            }
        }
        fn_80272558(self + 0x18, best, 1);
    }
}
