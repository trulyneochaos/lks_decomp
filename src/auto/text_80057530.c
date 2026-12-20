// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80557568;
extern const char lbl_8045C666[];
extern void *fn_80207C74(void);
extern char *fn_80209088();
extern char *fn_8005631C();
extern char *fn_80056290();
extern void fn_8014CE74(char *);
extern void fn_8014D0AC(char *, int);
extern void fn_8014D068(char *, int);
#ifdef __MWERKS__
extern char *fn_80208E68(void *, int);
#else
extern char *fn_80208E68();
#endif
#ifdef __MWERKS__
extern char *fn_80208EE0(void *, int);
#else
extern char *fn_80208EE0();
#endif
extern void fn_8014CF90(char *, short);
extern void fn_8014CFA8(char *, short);
extern void fn_8014D0F0(char *, short);
extern void fn_8014D108(char *, unsigned char);
extern void fn_8014D1BC(char *, short);
extern void fn_8014D1A4(char *, short);
extern void fn_8014D614(char *, short, int);
extern char *fn_8014D6D4(char *);
extern void fn_800549B4(void *, void *);
extern char *fn_8014CF58(char *);
extern short fn_80208F94(void *, int);
extern void fn_8014D154(char *, short);
extern void fn_8004CCE0(float *, float, float, float);
extern int fn_8014A978(void);
extern void fn_8014B164(void);
extern void fn_80056B10(void *, int, int);
extern void OSReport(const char *, ...);
extern char *fn_80208E68();
extern char *fn_80208EE0();
char *fn_80057530(char *self, int id)
{
    char *obj;
    char *child;
    void *arg;
    short a;
    short b;
    float pos[3];
    const char *mgr;

    fn_80207C74();
    arg = fn_80209088(self, id);
    mgr = lbl_80557568;
    if ((obj = fn_8005631C(mgr, id)) != 0) {
        OSReport(lbl_8045C666 + 0x2d0, id);
    } else if (arg != 0 && (obj = fn_80056290(mgr, id)) != 0) {
        child = *(char **)(obj + 0x10);
        fn_8014CE74(child);
        *(int *)(*(char **)(obj + 0x3bc)) = id;
        fn_8014D0AC(child, *(unsigned char *)((char *)arg + 3));
        fn_8014D068(child, *(unsigned char *)((char *)arg + 4));
        a = id + 0x1ff;
        b = id + 0xff;
        fn_80207C74();
        OSReport(lbl_8045C666 + 0x2e1, a, fn_80208E68(a));
        fn_80207C74();
        OSReport(lbl_8045C666 + 0x2f5, b, fn_80208EE0(b));
        fn_8014CF90(child, a);
        fn_8014CFA8(child, b);
        fn_8014D0F0(child, 1);
        fn_8014D108(child, 0);
        fn_8014D1BC(child, *(short *)((char *)arg + 0xa));
        fn_8014D1A4(child, *(short *)((char *)arg + 0xc));
        if (*(short *)((char *)arg + 0xe) > 0) {
            fn_8014D614(child, 0, *(short *)((char *)arg + 0xe));
            fn_8014D6D4(child);
            fn_800549B4(self, obj);
        }
        fn_80207C74();
        *(short *)(fn_8014CF58(child) + 0x12) = (short)fn_80208F94(0, *(unsigned char *)((char *)arg + 3));
        fn_8014D154(child, (*(unsigned short (**)(char *))(*(int *)obj + 0xd8))(obj));
        fn_8004CCE0(pos, *(float *)((char *)arg + 0x10), *(float *)((char *)arg + 0x14), *(float *)((char *)arg + 0x18));
        (*(void (**)(char *, float *))(*(int *)obj + 0x14))(obj, pos);
        if (fn_8014A978() != 0) {
            fn_8014A978();
            fn_8014B164();
            fn_80056B10(self, *(int *)(*(char **)(obj + 0x3bc)), 3);
        }
    }
    if (obj == 0) {
        OSReport(lbl_8045C666 + 0x30a);
    }
    return obj;
}
