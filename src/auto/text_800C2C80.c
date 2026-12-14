// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x18];
    unsigned char unk18;
    char pad19[7];
    int unk20;
    char pad24[0x5e];
    unsigned char unk82;
    char pad83[7];
    unsigned char unk8a;
} Obj;

void fn_800C2C80(Obj *self, void *player, int arg3, void *obj);

typedef char Buf[0x258];

extern void fn_801C62F0(void *a, short b);
extern void fn_8023E494(void);
extern void fn_8023EFC8(void);
extern void *fn_800C30EC(Obj *self);
extern void fn_801CAF1C(Buf *b, void *a, void *c, int d);
extern void fn_801C2FC8(void *self, char *b);
extern void *fn_8019BAA0(void);
extern int fn_8019E388(void *a, int b);
extern void fn_8019DAB4(void *a, int b);
extern void fn_8019C0B4(void *a, int b);
extern char lbl_8046361D[];
extern char lbl_8046361D2[];

#pragma use_lmw_stmw on
void fn_800C2C80(Obj *self, void *player, int arg3, void *obj)
{
    Buf buf;
    int state;

    state = *(int *)((char *)self + 0x20);
    if (state != 0) {
        fn_801C62F0(obj, state);
        if (*(int *)((char *)self + 0x20) == 4) {
            fn_8023E494();
        }
    }
    fn_8023EFC8();
    (*(void (**)(void *, int))(*(char **)obj + 0x10))(obj, 4);
    fn_801CAF1C(&buf, fn_800C30EC(self), (char *)self + 0x1c, 0x258);
    if (self->unk8a != 0) {
        fn_801C2FC8(player, (char *)&buf);
    } else {
        fn_801C2FC8(player, lbl_8046361D2 + 0x429);
    }
    self->unk18++;
    (*(void (**)(void *, char *, int))(*(char **)player + 0x38))(player, lbl_8046361D + 0xfa, 0x10);
    if (self->unk82 == 0) {
        void *q = fn_8019BAA0();

        if (fn_8019E388(q, 7)) {
            fn_8019DAB4(q, 7);
            switch (*(int *)((char *)self + 0x20)) {
            case 4:
                fn_8019C0B4(q, 9);
                break;
            case 3:
                fn_8019C0B4(q, 8);
                break;
            case 2:
                fn_8019C0B4(q, 10);
                break;
            }
        }
    }
}
