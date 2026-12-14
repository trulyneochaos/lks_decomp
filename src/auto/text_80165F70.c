// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_8055ABE4;
extern float lbl_8055ABE0;
extern void *fn_80165AF4(void *, void *);
extern void fn_80165F60(void *);
extern char *fn_801642F8(char *);
extern void fn_801642E4(void *, const void *);
extern int fn_80164300(void *);
extern char *fn_80164258(char *);
extern char *fn_80165EA8(void *, char *);
extern void fn_80164260(void *, const void *);
void fn_80165F70(float *self, char *a, void *b)
{
    void *object;
    float m[3][4];

    object = fn_80165AF4(a, b);
    fn_80165F60(self);
    if (object == 0)
        return;
    fn_801642E4(self, fn_801642F8(object));
    if (fn_80164300(lbl_804D846C) != 0) {
        self[0] = lbl_8055ABE0 * (self[0] / lbl_8055ABE4);
    }
    if (*(int *)(a + 0xb8) != 0) {
        fn_80164260(m, fn_80165EA8(a, fn_80164258(a)));
        self[0] = m[0][0] * self[0];
        self[1] = m[1][0] * self[1];
    }
}
