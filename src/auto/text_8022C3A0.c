// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *sprintf(char *, const char *, ...);
extern char *fn_80166698(void);
extern char *fn_80166CB8(char *self, int key);
extern int fn_80164F58(char *self, void *arg1, const char *name);
extern int fn_80165250(char *self, void *arg1, const char *name);
extern void fn_80165BF0(void *out, char *self, int arg);
extern void fn_80166BFC(char *self, int index, unsigned int hash);
extern float fn_80457D48(void *a, void *b, void *c);
extern void *fn_801CB418(void *obj);
extern int fn_802D7728(void);
extern const char lbl_804762CC[];
extern float lbl_8055C850;
extern float lbl_8055C858;
extern float lbl_8055C868;
extern float lbl_8055C86C;
extern float lbl_8055C870;
extern float lbl_8055C874;

void fn_8022C3A0(char *self)
{
    char *entry;
    char *obj;
    float v[3];
    float p[3];
    float q[3];
    float r[3];
    float pos[3];
    char buf[0x50];
    float dist;
    int idx;

    entry = fn_80166CB8(fn_80166698(), 0x78);
    if (entry != 0 && *(unsigned char *)(self + 0x1818) != 0) {
        idx = *(short *)(self + 0xc);
        obj = *(char **)(self + 0x1bf8 + (idx + 1) * 4);
        fn_80165BF0(v, entry, (int)(lbl_804762CC + 0x3a));
        fn_80164F58(entry, v, lbl_804762CC + 0x41);
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        fn_80457D48(self + 0x30, obj, fn_801CB418(obj));
        dist = lbl_8055C868;
        q[0] = dist;
        q[1] = 0.0f;
        q[2] = 0.0f;
        fn_80165250(entry, q, lbl_804762CC + 0x50);
        sprintf(buf, lbl_804762CC + 0x59, *(short *)(self + 0xc) + 1, q[0] * lbl_8055C858, -q[0] * lbl_8055C858, q[0]);
        fn_80165BF0(r, entry, (int)buf);
        p[0] = r[0] + lbl_8055C86C;
        p[1] = r[1] + lbl_8055C870;
        p[2] = r[2];
        if (fn_802D7728() != 0) {
            p[1] = p[1] - lbl_8055C874;
            fn_80164F58(entry, p, lbl_804762CC + 0x68);
            fn_80164F58(entry, q + 1, lbl_804762CC + 0x74);
            fn_80164F58(entry, q, lbl_804762CC + 0x7d);
        }
    }
    fn_80166BFC(fn_80166698(), 0x78, 5);
}
