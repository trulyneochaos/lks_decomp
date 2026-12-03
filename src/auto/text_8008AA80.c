// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_8008AA80 {
    /* 0x00 */ char pad00[0x08];
    /* 0x08 */ void **vtable;
    /* 0x0c */ char pad0c[0x60];
    /* 0x6c */ unsigned char unk6C;
} S_8008AA80;

extern char lbl_80498DA0[];
typedef struct S_8008AA80_vt {
    char pad00[0x08];
    void **vtable;
} S_8008AA80_vt;
extern void fn_80156F28(void *);
extern int fn_8008B034(void *, int);
void fn_8008AA80(S_8008AA80 *self)
{
    struct {
        void *vtable;
        S_8008AA80 *self;
    } sp8;

    fn_80156F28(&sp8);
    sp8.vtable = 0;
    sp8.vtable = &lbl_80498DA0;
    sp8.self = self;
    (*(void (**)(S_8008AA80 *, void *))(self->vtable[3]))(self, &sp8);
    (*(void (**)(S_8008AA80 *))(self->vtable[4]))(self);
    if (self->unk6C != 0 && fn_8008B034(self, 0xffff) == 0) {
        self->unk6C = 0;
    }
}
