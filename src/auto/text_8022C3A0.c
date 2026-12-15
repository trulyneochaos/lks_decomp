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
extern unsigned char fn_802D7728(void);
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
    float t[3];
    float p[3];
    float r[3];
    float pos[3];
    char buf[0x50];
    int idx;

    entry = fn_80166CB8(fn_80166698(), 0x78);
    if (entry != 0 && *(unsigned char *)(self + 0x1818) != 0) {
        idx = *(short *)(self + 0xc);
        obj = *(char **)(self + 0x1bf8 + (idx + 1) * 4);
        fn_80165BF0(v, entry, (int)(lbl_804762CC + 0x3a));
        fn_80164F58(entry, v, lbl_804762CC + 0x41);
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        t[0] = 0.0f;
        t[1] = 0.0f;
        t[2] = fn_80457D48(self + 0x30, obj, fn_801CB418(obj));
        p[0] = t[2];
        p[1] = lbl_8055C868;
        p[2] = 0.0f;
        fn_80165250(entry, p, lbl_804762CC + 0x50);
        t[0] = p[0] * lbl_8055C858;
        sprintf(buf, lbl_804762CC + 0x59, *(short *)(self + 0xc) + 1, t[0], -t[0], p[0]);
        fn_80165BF0(r, entry, (int)buf);
        p[0] = r[0] + lbl_8055C86C;
        p[1] = r[1] + lbl_8055C870;
        p[2] = r[2];
        if (fn_802D7728() != 0) {
            p[1] = p[1] - lbl_8055C874;
            fn_80164F58(entry, p, lbl_804762CC + 0x68);
            fn_80164F58(entry, t, lbl_804762CC + 0x74);
            fn_80164F58(entry, t + 1, lbl_804762CC + 0x7d);
        }
    }
    fn_80166BFC(fn_80166698(), 0x78, 5);
}
