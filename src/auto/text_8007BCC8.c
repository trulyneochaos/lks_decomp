// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Sub Sub;
struct Sub {
    char pad[0xc];
    char *vtable;
};

typedef struct Obj Obj;
struct Obj {
    char *vtable;
    char pad[8];
    Sub subs[3];
    char pad2[0x28];
    char field[0x1c];
};

extern char lbl_80498114[];
extern void fn_8007FDC0(void *);
extern void fn_80086368(void);
extern void dtor_8007BD74(void);
extern void fn_80087B8C(void *);
extern void fn_80087E04(void *);
extern void __construct_array(void *, void *, void *, int, int);
void fn_8007BCC8(Obj *p)
{
    p->vtable = lbl_80498114;
    p->subs[0].vtable = lbl_80498114;
    p->subs[1].vtable = lbl_80498114;
    p->subs[2].vtable = lbl_80498114;
    fn_8007FDC0(&p->field);
    __construct_array((char *)p + 0x98, (void *)fn_80086368, (void *)dtor_8007BD74, 0x10, 6);
    fn_80087B8C((char *)p + 0xf8);
    fn_80087E04((char *)p + 0x118);
    (*(void (**)(Obj *)) (p->vtable + 0xc))(p);
}
