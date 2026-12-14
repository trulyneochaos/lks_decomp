// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;

typedef struct {
    int type;
    void *ptr;
} Entry;

extern unsigned long fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void fn_80099774(void *self, u8 *out1, u8 *out2);
extern int lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80555040[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_802322A0(void);
extern void fn_802345F8(int, int);
extern void fn_80232BEC(void *, int);
extern char *lbl_80478388[4];

static inline char *lnk80478388(int mode)
{
    char *seg[4];
    seg[0] = *(char **)&lbl_80478388[0];
    seg[1] = *(char **)&lbl_80478388[1];
    seg[2] = *(char **)&lbl_80478388[2];
    seg[3] = *(char **)&lbl_80478388[3];
    return *(char **)((char *)seg + mode * 4);
}
void fn_802490E4(Entry *e)
{
    u8 a;
    u8 b;
    char buf[0x30];
    char *seg[4];
    int mode;
    void *r;

    r = (void *)fn_80059AB4();
    fn_80099774(fn_8005E180(), &a, &b);
    mode = e->type;
    if (mode == 0) {
        r = e->ptr;
    } else {
        seg[0] = *(char **)&lbl_80478388[0];
        seg[1] = *(char **)&lbl_80478388[1];
        seg[2] = *(char **)&lbl_80478388[2];
        seg[3] = *(char **)&lbl_80478388[3];
        sprintf(buf, lbl_8049D6D8, lnk80478388(mode), "Stack-pointer");
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, void *))lbl_805575D8)((void *)lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
        fn_802322A0();
        fn_802345F8(0, a);
        fn_802322A0();
        fn_802345F8(1, b);
        fn_802322A0();
        fn_80232BEC(r, -1);
        return;
    }
    (void)r;
}
