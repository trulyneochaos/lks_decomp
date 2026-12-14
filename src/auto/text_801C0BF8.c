// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern char lbl_804723F8[];
extern void fn_801C1494(void *);
extern void fn_801C1834(void *);

typedef struct PMF_801C0BF8 { int unk0; short delta; short idx; } PMF_801C0BF8;
typedef struct Obj_801C0BF8 {
    char pad[0x18];
    int state;
    char pad2[0x70];
    int field70;
    int field74;
    char pad3[0x14];
    unsigned char flag8d;
    char pad4[0xa];
    unsigned char field98;
} Obj_801C0BF8;

extern void __ptmf_scall(void *, int, void *);
extern void fn_801C1494(void *);
extern void fn_801C1834(void *);
extern char lbl_804723F8[];
#pragma cplusplus on
extern "C" int fn_801C0BF8(Obj_801C0BF8 *self)
{
    typedef void (Obj_801C0BF8::*Handler)();
    Handler handlers[10];
    Handler *src = (Handler *)lbl_804723F8;

    for (int i = 0; i < 10; i++)
        handlers[i] = src[i];
    if (self->state >= 7)
        goto call;
    if (self->state >= 6)
        goto call;
    if (self->state >= 4)
        goto call;
    if (self->flag8d == 0)
        goto call;
    if (self->field98 >= 1)
        goto call;
    return 0;
call:
    (self->*handlers[self->state])();
    fn_801C1494(self);
    fn_801C1834(self);
    if ((unsigned)(self->state - 2) <= 1)
        self->field74++;
    self->field70++;
    return 0;
}
