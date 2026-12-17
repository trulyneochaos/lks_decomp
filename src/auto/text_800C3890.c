// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad00[0x18];
    u8 state;
    u8 pad19b[0xb];
    int f24;
    int f28;
    u8 pad2c[0x10];
    int f3c;
    int f40;
    int f44;
} S800C3890;

extern char lbl_8046361D[];
extern void *lbl_80557568;
extern char lbl_804D8578[];
extern int lbl_805553F6;
extern int OSReport();
extern void *fn_8005631C();
extern void *fn_800AEE70(void);
extern int fn_800B3CE4();
extern int fn_80119B7C(void);
extern void fn_8008FDF4();
extern char *fn_80059AB4(void);
extern int fn_8008FF40();
extern int fn_800BA3B4(void);
extern int fn_80105020();
extern char *fn_80169180(void);
extern int fn_800AE170(void);
extern void fn_80236590();
extern int fn_8020A620(void);
extern void *fn_80053C18();
extern void *fn_801C7C0C(void);
extern void *fn_801C8120();
extern void fn_802E34F0();
extern void fn_802E3414();
extern int fn_800AE65C();
extern char *fn_802CC0A0(void);
extern int fn_802CA4A8();
extern char *fn_8005FE94(int);
extern void *fn_80238D68();
extern int fn_8019DFC8(void);
extern void *fn_80238C90();
extern void *fn_802E346C();
extern int fn_802E3688();
extern int fn_80079CF8();
extern void fn_802E34CC();
extern int sprintf();

int fn_800C3890(S800C3890 *self)
{
    void *obj;
    int id;
    char *base;
    int ret;
    int r29v;
    int r27v;

    obj = fn_8005631C(lbl_80557568, 1);
    if (obj == 0)
        return 1;

    if (self->state != 0x64) {
        id = self->f28;
        if ((u32)(id + 1) >> 16 == 0) {
            if (self->f3c == 0)
                return 1;
            if (fn_800B3CE4(fn_800AEE70(), (void *)id) == 0)
                self->state = 0x64;
            else if (fn_80119B7C() == 0)
                self->state = 0x64;
        } else {
            self->state = 0x64;
        }
        if (((int (*)(void *))(*(void ***)obj)[0xd4 / 4])(obj) < 1)
            self->state = 0x64;
        {
            int entries[4];
            fn_8008FDF4(entries);
            fn_8008FF40((char *)fn_80059AB4() + 0x1614, 0x6d, entries);
            if (entries[1] != 0)
                self->state = 0x64;
        }
        if (fn_800BA3B4() != 0)
            self->state = 0x64;
    }

    {
        void *p = 0;
        if (self->f24 != 0)
            p = (void *)fn_80105020(self);
        r29v = (int)p;
    }
    base = fn_80169180() + 0x6a7c;
    r27v = fn_800AE170();

    switch (self->state) {
    case 0:
        fn_80236590(fn_80169180() + 0x38f0, 0);
        ((void (*)(void *, char *, int))(*(void ***)obj)[0x38 / 4])(obj, lbl_8046361D + 0x158, 0x11);
        /* fallthrough */
    case 1:
        if (self->f24 != 0) {
            if (id >= 0x2d0 && id < 0x2ec) {
                self->state = 0xa;
            } else if (id == 0x23f) {
                self->state = 0x1e;
            } else {
                self->state = self->state + 1;
            }
        } else {
            self->state = self->state + 1;
        }
        self->f3c = r27v;
        if (self->f24 != 0)
            OSReport(lbl_8046361D + 0x4d9, id);
        if (fn_80053C18(fn_8020A620(), id) != 0) {
            int v = *(short *)((char *)fn_80053C18(fn_8020A620(), id) + 0x22);
            if (self->state == 1 && v == 0)
                return 1;
            r27v = v;
        }
        break;
    case 0xa:
        if (id == 0x23f) {
            fn_800AE65C(base, lbl_8046361D + 0x4fc, lbl_8046361D + 0x522);
        }
        self->state = self->state + 1;
        break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        self->f44 = id - 0x2cf;
        {
            int r = fn_802CA4A8((char *)fn_802CC0A0() + 0x14c, self->f44 - 1);
            char buf[0x40];
            sprintf(buf, lbl_8046361D + 0x52c, lbl_8046361D + 0x533, r, lbl_8046361D + 0x54b);
            if (fn_800AE65C((void *)ret, buf, (char *)r) == 0) {
                OSReport(lbl_8046361D + 0x552, lbl_8046361D + 0x3de, &lbl_805553F6, buf);
                return 1;
            }
        }
        self->state = self->state + 1;
        break;
    case 0x14:
        self->state = 0x14;
        fn_802E3414(base, 0);
        break;
    case 0x15:
        self->state = self->state + 1;
        break;
    case 0x17:
        if (((u8 *)base)[0x1601] == 0)
            break;
        if (((u8 *)r27v)[0x9c] != 0)
            break;
        if (r29v != 0) {
            if (id == 0x1f)
                fn_802E3414(base, (void *)0);
        }
        break;
    case 0x1e:
        if (((u8 *)base)[0x1601] == 3)
            self->state = self->state + 1;
        break;
    case 0x1f:
        if (fn_802E3688(base) < 2)
            self->state = self->state + 1;
        break;
    case 0x64:
        self->state = 0x64;
        break;
    }
    return 0;
}
