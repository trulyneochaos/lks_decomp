// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80207C74(void);
extern int fn_8014D0B8(void *);
extern int fn_8014D074(void *);
extern int fn_80208B08(void *, int, int, int *, unsigned int);
extern int fn_80208CB4(void *, int, int, int *, unsigned int);
extern int fn_8012EDDC();
extern int fn_80208938(void *, int);
extern int fn_80208DFC();
extern int fn_8004EB20(unsigned char);
extern char *fn_8014CF58(void *);
extern char *fn_80208F20(void *, int);
extern void fn_8014D114(void *, int, short);
#pragma use_lmw_stmw on
int fn_800549B4(void *self)
{
    int n, bit, bit2;
    unsigned char key, id;
    int buf[8];
    char *entry;
    void *obj = *(void **)((char *)self + 0x10);

    n = (int)fn_80207C74();
    key = (unsigned char)fn_8014D0B8(obj);
    id = (unsigned char)fn_8014D074(obj);
    n = fn_80208B08((void *)n, key, id, buf, 0x20);
    bit = 0;
    if (n != 0) {
        bit = fn_80208938((void *)n, buf[fn_8012EDDC() % (unsigned)n]);
    }
    fn_8014CF58(obj)[0x2c] = bit;

    n = fn_80208CB4((void *)n, key, id, buf, 0x20);
    bit2 = 0;
    if (n != 0) {
        bit2 = fn_80208DFC();
    }
    if (fn_8004EB20(key)) {
        bit2 = 0;
    }
    fn_8014CF58(obj)[0x2d] = bit2;

    if (key >= 0x19) {
        entry = fn_80208F20((void *)n, key);
        if (entry != 0) {
            short a = *(short *)(entry + 4);
            short b = *(short *)(entry + 6);
            if (key == 0x26 && id == 1) {
                b = 0x8e;
            }
            fn_8014D114(obj, 0, a);
            fn_8014D114(obj, 1, b);
        }
    }
    return 0;
}
