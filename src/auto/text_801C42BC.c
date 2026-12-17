// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma cplusplus on
extern "C" void fn_801C1E50(void *);
extern "C" void *fn_801C7C0C(void);
extern "C" void fn_801C7E7C(char *);
extern "C" void fn_801C9258(void *, void *);
extern "C" void fn_801C91DC(void *, int, void *);
extern "C" void fn_801C2F60(void *, void *);
extern "C" void fn_801C9578(void *, void *);
extern "C" void fn_801C92F0(void *, int, void *);
extern "C" void fn_801C2F68(void *, void *);
extern "C" void fn_802D0680(void *, void *);
extern "C" void fn_802F2954(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);
extern "C" char lbl_80499793[];
extern "C" char lbl_804997C6[];
extern "C" char lbl_80499747[];
extern "C" char lbl_80499782[];
extern "C" void fn_801C83D4(void); extern "C" void fn_801C83FC(void); extern "C" void fn_801C845C(void);
extern "C" void fn_801C84A4(void); extern "C" void fn_801C84FC(void); extern "C" void fn_801C8518(void);
extern "C" void fn_801C8574(void); extern "C" void fn_801C85C0(void); extern "C" void fn_801C86CC(void);
extern "C" void fn_801C87E4(void); extern "C" void fn_801C88D8(void); extern "C" void fn_801C88E8(void);
extern "C" void fn_801C88F8(void); extern "C" void fn_801C8A30(void); extern "C" void fn_801C8AE4(void);
extern "C" void fn_801C8AE8(void); extern "C" void fn_801C8C14(void); extern "C" void fn_801C8CC8(void);
extern "C" void fn_801C8CD8(void); extern "C" void fn_801C8D0C(void); extern "C" void fn_801C8D40(void);
extern "C" void fn_801C8DD8(void); extern "C" void fn_801C8DE8(void); extern "C" void fn_801C8DF8(void);
extern "C" void fn_801C8E44(void); extern "C" void fn_801C8E80(void); extern "C" void fn_801C8EAC(void);
extern "C" void fn_801C8F50(void); extern "C" void fn_801C8FF4(void); extern "C" void fn_801C9040(void);

extern "C" void fn_801C42BC(char *self)
{
    fn_801C1E50(self);
    ((void (*)(void *))(*(void ***)self)[0xf])(self);
    if (fn_801C7C0C() == 0) return;
    {
        fn_801C7E7C(self);
        ((void (*)(void *))(*(void ***)(self + 0x648))[2])(self + 0x648);
        fn_801C9258(self + 0x648, self);
        fn_801C91DC(self + 0x648, 0, fn_801C83D4);
        fn_801C91DC(self + 0x648, 1, fn_801C83FC);
        fn_801C91DC(self + 0x648, 2, fn_801C845C);
        fn_801C91DC(self + 0x648, 3, fn_801C84A4);
        fn_801C91DC(self + 0x648, 4, fn_801C84FC);
        fn_801C91DC(self + 0x648, 5, fn_801C8518);
        fn_801C91DC(self + 0x648, 6, fn_801C8574);
        fn_801C91DC(self + 0x648, 7, fn_801C85C0);
        fn_801C91DC(self + 0x648, 8, fn_801C86CC);
        fn_801C91DC(self + 0x648, 9, fn_801C87E4);
        fn_801C91DC(self + 0x648, 10, fn_801C88D8);
        fn_801C91DC(self + 0x648, 11, fn_801C88E8);
        fn_801C91DC(self + 0x648, 12, fn_801C88F8);
        fn_801C91DC(self + 0x648, 13, fn_801C8A30);
        fn_801C91DC(self + 0x648, 14, fn_801C8AE4);
        fn_801C2F60(self, self + 0x648);
        ((void (*)(void *))(*(void ***)(self + 0xa4c))[3])(self + 0xa4c);
        fn_801C9578(self + 0xa4c, self);
        fn_801C92F0(self + 0xa4c, 0, fn_801C8AE8);
        fn_801C92F0(self + 0xa4c, 1, fn_801C8C14);
        fn_801C92F0(self + 0xa4c, 2, fn_801C8CC8);
        fn_801C92F0(self + 0xa4c, 3, fn_801C8CD8);
        fn_801C92F0(self + 0xa4c, 15, fn_801C8D0C);
        fn_801C92F0(self + 0xa4c, 5, fn_801C8D40);
        fn_801C92F0(self + 0xa4c, 6, fn_801C8DD8);
        fn_801C92F0(self + 0xa4c, 7, fn_801C8DE8);
        fn_801C92F0(self + 0xa4c, 8, fn_801C8DF8);
        fn_801C92F0(self + 0xa4c, 9, fn_801C8E44);
        fn_801C92F0(self + 0xa4c, 10, fn_801C8E80);
        fn_801C92F0(self + 0xa4c, 11, fn_801C8EAC);
        fn_801C92F0(self + 0xa4c, 12, fn_801C8F50);
        fn_801C92F0(self + 0xa4c, 13, fn_801C8FF4);
        fn_801C92F0(self + 0xa4c, 14, fn_801C9040);
        fn_801C2F68(self, self + 0xa4c);
    }
    {
        int ok1, ok2, ok3, ok4, ok5, ok6;
                 *(unsigned int *)(self + 0x3f8) = 0;
        *(char **)(self + 0xe5c) = self + 0xd8;
        fn_802D0680(self + 0xe50, self + 0x10);
        ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
        if ((((unsigned int)(self + 0x10)) & 0xff000000u) != 0x80000000u) {
            if ((((unsigned int)(self + 0x10)) & 0xff800000u) != 0x81000000u)
                ok6 = 0;
        }
        if (!ok6) {
            if ((((unsigned int)(self + 0x10)) & 0xf8000000u) != 0x90000000u)
                ok5 = 0;
        }
        if (!ok5) {
            if ((((unsigned int)(self + 0x10)) & 0xff000000u) != 0xc0000000u)
                ok4 = 0;
        }
        if (!ok4) {
            if ((((unsigned int)(self + 0x10)) & 0xff800000u) != 0xc1000000u)
                ok3 = 0;
        }
        if (!ok3) {
            if ((((unsigned int)(self + 0x10)) & 0xf8000000u) != 0xd0000000u)
                ok2 = 0;
        }
        if (!ok2) {
            if ((((unsigned int)(self + 0x10)) & 0xffffc000u) != 0xe0000000u)
                ok1 = 0;
        }
        if (!ok1) {
            Panic__Q24nw4r2dbFPCciPCce(0, lbl_80499793, 0x97, lbl_804997C6, self + 0x10);
        }
        ok6 = ok5 = ok4 = ok3 = ok2 = ok1 = 1;
        if ((((unsigned int)(self + 0xe50)) & 0xff000000u) != 0x80000000u) {
            if ((((unsigned int)(self + 0xe50)) & 0xff800000u) != 0x81000000u)
                ok6 = 0;
        }
        if (!ok6) {
            if ((((unsigned int)(self + 0xe50)) & 0xf8000000u) != 0x90000000u)
                ok5 = 0;
        }
        if (!ok5) {
            if ((((unsigned int)(self + 0xe50)) & 0xff000000u) != 0xc0000000u)
                ok4 = 0;
        }
        if (!ok4) {
            if ((((unsigned int)(self + 0xe50)) & 0xff800000u) != 0xc1000000u)
                ok3 = 0;
        }
        if (!ok3) {
            if ((((unsigned int)(self + 0xe50)) & 0xf8000000u) != 0xd0000000u)
                ok2 = 0;
        }
        if (!ok2) {
            if ((((unsigned int)(self + 0xe50)) & 0xffffc000u) != 0xe0000000u)
                ok1 = 0;
        }
        if (!ok1) {
            Panic__Q24nw4r2dbFPCciPCce(0, lbl_80499747, 0x98, lbl_80499782, self + 0xe50);
        }
        *(char **)(self + 0x70) = self + 0xe50;
        *(char *)(self + 0xfc9) = 0;
        fn_802F2954(self + 0xe88);
    }
}
