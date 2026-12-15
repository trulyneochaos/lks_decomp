// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad0[0x10];
    void *unk10;
    char pad14[0x4];
    unsigned char state;   /* 0x18 */
    char pad19[0x21];
    int field3c;           /* 0x3c */
    int field40;           /* 0x40 */
    int field44;           /* 0x44 */
    unsigned char field48; /* 0x48 */
    char pad49[0x3];
    int field4c;           /* 0x4c */
    int field50;           /* 0x50 */
    float field54;         /* 0x54 */
    float field58;         /* 0x58 */
} Self58;

extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *lbl_80557568;
extern char lbl_80484138[];
typedef char RunStr[4];
extern RunStr lbl_80556758;
extern float lbl_8055DA50, lbl_8055DA54, lbl_8055DA10;
extern void *fn_8005631C(void *, int);
extern int fn_8014D0B8(void *);
extern int fn_8014D080(void *);
extern int fn_8020F0E0(int, int);
extern int fn_8004F544(void *);
extern unsigned long fn_80158654(void);
extern void fn_8015B5E4(void *, int, int, int);
extern int fn_8015B618(void *, int, int);
extern int fn_802B657C(void *, float, float);
int fn_802C58F0(Self58 *self)
{
    char buf[0x20];
    void *obj;
    unsigned char r;

    obj = fn_8005631C(lbl_80557568, self->field40);
    if (obj == 0) {
        return 1;
    }
    if (*(unsigned char *)((char *)self + 0x30) != 0) {
        return 1;
    }
    switch (self->state) {
    case 0: {
        int a, b;
        a = fn_8014D0B8(*(void **)((char *)obj + 0x10));
        b = fn_8014D080(*(void **)((char *)obj + 0x10));
        r = fn_8020F0E0(a & 0xff, b);
        self->field44 = r;
        if (r == 0xff) {
            return 1;
        }
        fn_8015B5E4((void *)fn_80158654(), r, self->field50, 0);
        switch (fn_8004F544(obj)) {
        default:
            break;
        case 0:
            self->field58 = lbl_8055DA50;
            break;
        case 1:
            self->field58 = lbl_8055DA54;
            break;
        case 2:
            self->field58 = lbl_8055DA10;
            break;
        }
        self->state = self->state + 1;
        break;
    }
    case 1:
        if (fn_8015B618((void *)fn_80158654(), self->field44, self->field50) != 0) {
            sprintf(buf, lbl_80484138 + 0xcb, self->field44, self->field48);
            OSReport(lbl_80484138 + 0xdb, buf);
            if (fn_802B657C(buf, self->field54, self->field58) == 0) {
                OSReport(lbl_80484138 + 0xe1, lbl_80484138 + 0x124,
                         self->field48, self->field40, self->field44, "Run");
            }
            self->state = self->state + 1;
        }
        break;
    case 2:
        if (--self->field4c <= 0) {
            return 1;
        }
        break;
    }
    if ((unsigned int)++self->field3c > 0x258) {
        OSReport(lbl_80484138 + 0x142, lbl_80484138 + 0x124,
                 self->field48, self->field40, self->field44, "Run");
        return 1;
    }
    return 2;
}
