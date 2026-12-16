// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166698(void);
extern char *fn_80166CB8(void *self, int key);
extern unsigned char fn_80166050(char *self, const char *name);
extern void fn_80068E7C(char *self, char *p, int n);
extern int sprintf(char *buf, const char *fmt, ...);
extern void fn_80165C98(void *a, void *b, const char *c);
extern void *fn_80165E6C(void);
extern void fn_80068F9C(char *self, unsigned char r, unsigned char g, unsigned char b, unsigned char a);
extern void fn_80069088(char *self);
extern void fn_801C3170(char *self);
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *kind, ...);
extern char lbl_804762CC[];
extern char lbl_804976EB[];
extern char lbl_804976B8[];
extern float lbl_8055C850;
extern void fn_80165BF0(float *out, void *self, char *arg);
void fn_8022C5CC(char *self)
{
    char *entry;
    char *obj;
    char buf[0x10];
    char msg[0x70];
    float v[4];
    int i;

    entry = fn_80166CB8((void *)fn_80166698(), 0x78);
    if (entry != 0 && *(unsigned char *)(self + 0x1818) != 0 && *(unsigned char *)(self + 0x1819) != 0) {
        if ((unsigned char)fn_80166050(entry, lbl_804762CC + 0x26) > 0x80) {
            for (i = 0; i < 0x20; i++) {
                obj = *(char **)(self + 0x1bf8 + i * 4);
                if (obj != 0) {
                    *(int *)(self + 0x1bf0) = 0;
                    fn_80068E7C(self + 0x182c, obj, *(int *)(self + 0x1c78));
                    sprintf(msg, lbl_804762CC + 0x59, i);
                    fn_80165C98(buf, entry, msg);
                    fn_80165BF0(v, entry, lbl_804762CC + 0x26);
                    *(float *)(self + 0x1850) = v[0];
                    *(float *)(self + 0x1854) = v[1];
                    if (((unsigned int)obj & 0xFF000000u) == 0x80000000u ||
                        ((unsigned int)obj & 0xFF800000u) == 0x81000000u ||
                        ((unsigned int)obj & 0x0F000000u) == 0x07000000u ||
                        ((unsigned int)obj & 0xBF000000u) == 0x40000000u ||
                        ((unsigned int)obj & 0xFF800000u) == 0xC1000000u ||
                        ((unsigned int)obj & 0x0F000000u) == 0x03000000u ||
                        ((unsigned int)obj & 0xFFFFC000u) == 0x2000u) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804976EB, 0xab, lbl_804976B8, self + 0x182c);
                    }
                    ((void (*)(char *, float, float))(*(void ***)(self + 0x18c8))[3])(self + 0x182c, v[2], v[3] + lbl_8055C850);
                    if (i != *(short *)(self + 0xc) + 1) {
                        if (i == 0) {
                            fn_80068F9C(self + 0x182c, 0xff, 0xff, 0xff, 0xff);
                        } else {
                            fn_80068F9C(self + 0x182c, 0x82, 0x82, 0x82, 0xff);
                        }
                    }
                    fn_80069088(self + 0x182c);
                    ((void (*)(char *))(*(void ***)(self + 0x18c8))[5])(self + 0x182c);
                    fn_801C3170(self + 0x18d0);
                }
            }
        }
    }
}
