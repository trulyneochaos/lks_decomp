// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Sub Sub;
struct Sub {
    char pad[0xc];
    char vtable[0x14];
};

typedef struct Obj Obj;
struct Obj {
    char *vtable;
    char pad[8];
    Sub subs[2];
    char pad2[0x1c];
    char field[0x64];
};

extern char lbl_80498114[];
extern void fn_8007FDC0(void *);
extern void fn_80086368(void);
extern void dtor_8007BD74(void);
extern void fn_80087B8C(void *);
extern void fn_80087E04(void *);
extern void __construct_array(void *, void *, void *, int, int);
void fn_8007BCC8(char *p)
{
    char *q;
    char *r;

    *(char **)p = lbl_80498114;
    q = p + 0x64;
    while (q != p + 0x7c) {
        *(char **)q = lbl_80498114;
        q += 0xc;
    }
    fn_8007FDC0(p + 0x80);
    __construct_array(p + 0x98, (void *)fn_80086368, (void *)dtor_8007BD74, 0x10, 6);
    fn_80087B8C(p + 0xf8);
    fn_80087E04(p + 0x118);
    (*(void (**)(char *)) (*(char **)p + 0xc))(p);
}
