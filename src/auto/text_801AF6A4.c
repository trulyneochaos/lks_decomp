// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int a;
    unsigned short b, c;
    int d, e, f;
    unsigned char g;
} BlendState;

typedef struct {
    int a, b, c, d, e, f, g, h;
} BlendResult;

typedef struct {
    BlendResult result;
    char pad[12];
    char state[0x130];
    char event[1];
} BlendWork;

extern BlendWork lbl_804DEB88[];
extern char lbl_80471328[];
extern char *lbl_805578E0;
extern int lbl_805578D8, lbl_805578E4;
extern unsigned char lbl_805578DC, lbl_805578DD, lbl_805578DE, lbl_805578F0;
extern unsigned short lbl_805578E8;
extern float lbl_805578EC, lbl_8055B848, lbl_8055B820;
extern char *fn_8008A6C4(void);
extern void *fn_8008A894(void);
extern void fn_801B3664(void *, void *);
extern void fn_802A06F4(BlendState *, void *);
extern void fn_802A0830(BlendState *, int);
extern void fn_802A0838(BlendState *, BlendState *, float);
extern void fn_802A1750(BlendState *, BlendState *);
extern void fn_802A0778(BlendResult *, BlendState *);
extern void fn_801B3B64(void *, float);
extern int fn_801B40A4(void *);
extern int fn_801B40B8(void *);
extern void fn_801B4098(void *);
extern void *fn_80059AB4(void);
extern void fn_8005DFEC(void *, char *);
extern void fn_8008A864(void *, int);
extern void fn_8008A870(void *, int);
extern void OSReport(const char *, ...);
extern void fn_802B9B60(void *);
extern int fn_802ED1F8(void *, int);
extern char *fn_80059E4C(void);
extern char *fn_80097A64(void);
extern void fn_802ED09C(void *);

void fn_801AF6A4(void)
{
    BlendWork *base = (BlendWork *)lbl_804DEB88;
    BlendState src, dst;
    int value;
    char *part;
    char *obj;
    obj = lbl_805578E0;
    part = obj + 0x1c;
    fn_8008A6C4();
    switch (lbl_805578D8) {
    case 6: case 7: case 8:
        fn_801B3664(part, fn_8008A894());
        break;
    case 18:
        value = lbl_805578E4;
        {
            BlendState tmp;
            fn_802A06F4(&tmp, fn_8008A894());
            src.a = tmp.a;
            src.b = tmp.b;
            src.c = tmp.c;
            src.d = tmp.d;
            src.e = tmp.e;
            src.f = tmp.f;
            src.g = tmp.g;
            dst.a = src.a;
            dst.b = src.b;
            dst.c = src.c;
            dst.d = src.d;
            dst.e = src.e;
            dst.f = src.f;
            dst.g = src.g;
        }
        fn_802A0830(&dst, value);
        fn_802A0838(&dst, &src, lbl_805578E8 * lbl_805578EC);
        {
            BlendResult result;
            fn_802A0778(&result, &dst);
            base->result = result;
        }
        fn_801B3664(part, &base->result);
        lbl_805578E8++;
        break;
    case 19:
        value = lbl_805578E4;
        {
            BlendState tmp;
            fn_802A06F4(&tmp, fn_8008A894());
            src.a = tmp.a;
            src.b = tmp.b;
            src.c = tmp.c;
            src.d = tmp.d;
            src.e = tmp.e;
            src.f = tmp.f;
            src.g = tmp.g;
            dst.a = src.a;
            dst.b = src.b;
            dst.c = src.c;
            dst.d = src.d;
            dst.e = src.e;
            dst.f = src.f;
            dst.g = src.g;
        }
        fn_802A0830(&dst, value);
        fn_802A0838(&dst, &src, lbl_8055B848 - lbl_805578E8 * lbl_805578EC);
        {
            BlendResult result;
            fn_802A0778(&result, &dst);
            base->result = result;
        }
        fn_801B3664(part, &base->result);
        lbl_805578E8++;
        break;
    case 20:
        value = lbl_805578E4;
        {
            BlendState tmp;
            fn_802A06F4(&tmp, fn_8008A894());
            src.a = tmp.a;
            src.b = tmp.b;
            src.c = tmp.c;
            src.d = tmp.d;
            src.e = tmp.e;
            src.f = tmp.f;
            src.g = tmp.g;
            dst.a = src.a;
            dst.b = src.b;
            dst.c = src.c;
            dst.d = src.d;
            dst.e = src.e;
            dst.f = src.f;
            dst.g = src.g;
        }
        fn_802A0830(&dst, value);
        fn_802A1750(&dst, &src);
        {
            BlendResult result;
            fn_802A0778(&result, &dst);
            base->result = result;
        }
        fn_801B3664(part, &base->result);
        break;
    }
    fn_801B3B64(obj, lbl_8055B820);
    if (!fn_801B40A4(obj) && fn_801B40B8(obj)) {
        switch (lbl_805578D8) {
        case 3:
            fn_801B4098(obj);
            lbl_805578D8 = 0;
            break;
        case 1:
            lbl_805578DC = 0;
            fn_801B4098(obj);
            lbl_805578D8 = 0;
            break;
        case 2:
            lbl_805578DD = 1;
            break;
        case 17:
            fn_801B4098(obj);
            lbl_805578D8 = 0;
            break;
        case 19: case 20:
            fn_8005DFEC(fn_80059AB4(), lbl_80471328 + 0x3d);
            fn_801B4098(obj);
            lbl_805578DE = 0;
            lbl_805578D8 = 0;
            break;
        case 21:
            lbl_805578D8 = 0;
            break;
        case 4: case 5: case 9: case 11: case 12: case 13: case 14: case 15: case 18:
            break;
        default:
            fn_801B4098(obj);
            lbl_805578D8 = 0;
        }
        if (lbl_805578F0 & 0x80) {
            if (lbl_805578F0 & 1) {
                fn_8008A864(fn_8008A6C4(), 1);
                OSReport(lbl_80471328);
            } else {
                fn_8008A864(fn_8008A6C4(), 0);
                OSReport(lbl_80471328 + 8);
            }
            if (lbl_805578F0 & 2) {
                fn_8008A870(fn_8008A6C4(), 1);
                OSReport(lbl_80471328 + 0x11);
            } else {
                fn_8008A870(fn_8008A6C4(), 0);
                OSReport(lbl_80471328 + 0x19);
            }
        }
        lbl_805578F0 = 0;
    }
    fn_802B9B60(base->state);
    if (fn_802ED1F8(base->event, 3)) {
        *(unsigned *)(fn_80059E4C() + 0x84) |= 4;
        fn_80097A64()[0x194] = 0;
    }
    if (fn_802ED1F8(base->event, 0)) {
        *(unsigned *)(fn_80059E4C() + 0x84) &= ~4;
        fn_80097A64()[0x194] = 1;
    }
    fn_802ED09C(base->event);
}
