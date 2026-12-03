// Code of main that had no source file yet: decomp.wtf gave it this one.
extern void fn_8014943C(void *, int, short, int);
extern void fn_80148888(void *);
extern void fn_80148E04(void);
extern void fn_8013353C(void *, int, float);
extern void fn_80148BBC(void *, unsigned short, int);
extern void fn_802C7230(short);

typedef struct {
    char pad[0x20];
    unsigned int flags20;
    unsigned int flags24;
    void *unk28;
    char pad30[4];
    void *unk34;
    char pad38[4];
    short unk3c;
    char pad3a[0x8];
    int unk44;
    char pad3[0x3a0 - 0x48];
    float unk3a0;
} Obj;

void fn_8014A394(Obj *self, int arg2, unsigned short arg3)
{
    self->flags20 = self->flags20 | 3;
    if ((unsigned int)(self->unk44 - 1) <= 1) {
        if (self->unk44 == 1) {
            fn_8014943C(self, 0xb, self->unk3c, 0);
        }
        if (self->unk44 == 2) {
            fn_8014943C(self, 0xc, self->unk3c, 0);
        }
        fn_80148888(self);
    } else if (arg2 != 0) {
        self->flags24 = self->flags24 | 4;
        fn_8013353C(*(void **)&self->unk34, 0, self->unk3a0);
        fn_80148BBC(self, arg3, 1);
        self->flags24 = self->flags24 | 4;
        fn_802C7230((**(short (***)(void *))&self->unk28)(self->unk28));
    } else {
        fn_80148E04();
    }
}
