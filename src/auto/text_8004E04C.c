// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x20]; } Base4E04C;
typedef struct { Base4E04C b; char pad0[4]; void *f28; char pad1[8]; } Slot4E04C;
typedef struct { char pad0[0x264]; Slot4E04C s[4]; int f30c; } Pad4; struct Obj4E04Cb { char pad0[0x264]; Slot4E04C s[4]; };
#define OBJ_PAD4 (0x264 + 4*0x38)
typedef struct { char pad0[0x264]; Slot4E04C s[4]; unsigned int padh[0xc]; unsigned int f348; int f3b0; char pad2[0x114]; unsigned char f4c8; } Obj4E04C;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8004E370(char *, int);
extern int fn_8007C0BC(void *);
extern void fn_8004E1B4(char *, void *);
extern int fn_8004E1A4(void *);
extern void fn_800E1D98(void *, int);
extern void fn_8004CE2C(char *);
extern void fn_8004CEDC(char *);
extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004E04C(Obj4E04C *self, int kind, int idx)
{
    Slot4E04C *slot;
    void (*fn)(void *, int);

    if (idx < 0)
        return 0;
    slot = &self->s[idx];
    if (idx == 0) {
        self->f3b0 = 0;
        self->f4c8 = 0;
        if (fn_8007C0BC(slot->f28)) {
            fn = *(void (**)(void *, int))(*(char **)slot->f28 + 0x10);
            fn(slot->f28, 0);
        }
        fn_8004E1B4(slot->b.pad, 0);
        fn_800E1D98((char *)self + 0x18, 0);
    } else {
        if (!fn_8004E370((char *)self, idx)) {
            fn_8004CE2C((char *)self);
            return 0;
        }
    }
    if (fn_8004E1A4(slot)) {
        fn = *(void (**)(void *, int))(*(char **)slot->f28 + 0x10);
        fn(slot->f28, 0);
        fn_8004E1B4(slot->b.pad, 0);
    }
    slot->f28 = 0;
    fn_800728C0(slot->b.pad + 4);
    fn_8018B8DC(slot->b.pad + 0xc);
    if (idx == 1)
        fn_8004CEDC((char *)self);
    self->f348 &= ~(1 << (idx + 0x14));
    return 1;
}
