// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728E4(void *p, void *base, int size, int mode);
extern void fn_8007A01C(void *p);
extern int fn_80051CB8(void *mgr, int id, void *out1, void *out2, int a4);
extern void fn_8009ADA0(void *dst, int a2);
extern void fn_8009B084(void *src, void *dst);
extern void fn_8007C800(void *self, void *arg);
extern void fn_8007E818(void *self, void *arg);
extern void fn_8007E914(void *self, void *arg);
extern void fn_8007EA00(void *self, void *arg);
extern int fn_80073194(void *p);
extern int fn_80073208(void *p);
extern void OSReport(char *fmt, ...);
extern void dtor_8004CD58(void *p, int f);
extern void dtor_8004CC60(void *p, int f);
extern void *fn_80099334(void);
extern unsigned int fn_800994C0(void *p);
extern char lbl_80464944[];
extern char lbl_80555588[];
extern int lbl_80557568;
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_800DA6FC(char *self)
{
    char buf[0x34];

    switch (self[0x18]) {
    case 0: {
        void *obj;

        fn_800728E4(self + 0x15c, self + 0x180, 0x800, 1);
        fn_8007A01C(buf);
        *(char **)(buf + 0xc) = self + 0x15c;
        *(int *)(buf + 0x1c) = 2;
        buf[0x18] = 0;
        buf[0x19] = 0;
        *(int *)(buf + 0x20) = 0;
        obj = 0;
        if (fn_80051CB8(&lbl_80557568, *(short *)(self + 0x20), buf, &obj, 0) != 0) {
            char other[0x34];

            fn_8009ADA0(other, (int)obj);
            fn_8009B084(other, buf);
            (*(void (**)(char *))(*((void ***)self + 9) + 0xc))((char *)self + 0x24);
            fn_8007C800(self + 0x24, buf);
            {
                int a[3];
                int b[3];
                int c[3];

                a[0] = *(int *)(self + 0x980);
                a[1] = *(int *)(self + 0x984);
                a[2] = *(int *)(self + 0x988);
                fn_8007E818(self + 0x24, a);
                b[0] = *(int *)(self + 0x98c);
                b[1] = *(int *)(self + 0x990);
                b[2] = *(int *)(self + 0x994);
                fn_8007E914(self + 0x24, b);
                c[0] = *(int *)(self + 0x998);
                c[1] = *(int *)(self + 0x99c);
                c[2] = *(int *)(self + 0x9a0);
                fn_8007EA00(self + 0x24, c);
            }
            (*(void (**)(char *))(*((void ***)self + 9) + 0x14))((char *)self + 0x24);
            OSReport(lbl_80464944 + 0x38, fn_80073194(self + 0x15c), fn_80073208(self + 0x15c));
            dtor_8004CD58(other, 0);
        } else {
            OSReport(lbl_80464944 + 0x8a, *(short *)(self + 0x20), 0x9d4, lbl_80555588);
        }
        self[0x18] = 0xa;
        dtor_8004CC60(buf, -1);
        return 2;
    }
    case 0xff:
        self[0x18] = 0xff;
        dtor_8004CC60(buf, -1);
        return 2;
    default:
        if (fn_800994C0(fn_80099334()) < *(unsigned int *)(self + 0x9a8)) {
            dtor_8004CC60(buf, -1);
            return 2;
        }
        dtor_8004CC60(buf, -1);
        return 2;
    }
}
