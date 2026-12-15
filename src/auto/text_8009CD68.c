// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *fn_801C7C0C(void);
extern "C" void *fn_801C8120(void *, int, int);
extern "C" void *fn_80166698(void);
extern "C" void *fn_80166CB8(void *, int);
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_8034711C(void *);
extern "C" void fn_8009CF94(void *, int);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);
extern "C" float lbl_80559180;
extern "C" double lbl_80559184;
extern "C" void fn_80165C98(void *, void *, const char *);
extern "C" void fn_8004BDB4(void *, const void *);
extern "C" void *fn_80165E6C(void);
extern "C" void fn_8034734C(void);
extern "C" void fn_801C3164(float, float);
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFff(void *, float, float);
extern "C" void fn_80347350(void *, void *, float, float);
extern "C" void fn_803473B8(void *);
extern "C" char lbl_804D6FC8[];
extern "C" char lbl_804976A7[];
extern "C" char lbl_80497674[];
extern "C" char lbl_80461688[];
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_8009CD68(char *self)
{
    int ok9, ok8, ok7, ok6, ok5, ok4;
    char buf[0x10];
    char tmp[0x14];
    if ((void *)*(int *)(self + 0x1efc) == 0) return;
    if (*(unsigned char *)(self + 0x1f00) != 1) return;
    if (*(signed char *)(self + 0x1f01) != 0) return;
    {
        void *o = fn_801C8120(fn_801C7C0C(), 0, 0xd3);
        void *r = fn_80166CB8(fn_80166698(), 3);
        if (o == 0) return;
        if (r == 0) return;
        fn_8006F764(lbl_804D6FC8, 0);
        fn_8034711C(*(void **)(self + 0x1efc));
        fn_8009CF94(*(void **)(self + 0x1efc), 0x11);
        {
            void *p = *(void **)(self + 0x1efc);
            ok9 = ok8 = ok7 = ok6 = ok5 = ok4 = 1;
            if (((unsigned int)p & 0xff000000u) != 0x80000000u) {
                if (((unsigned int)p & 0xff800000u) != 0x81000000u)
                    ok9 = 0;
            }
            if (!ok9) {
                if (((unsigned int)p & 0xf8000000u) != 0x90000000u)
                    ok8 = 0;
            }
            if (!ok8) {
                if (((unsigned int)p & 0xff000000u) != 0xc0000000u)
                    ok7 = 0;
            }
            if (!ok7) {
                if (((unsigned int)p & 0xff800000u) != 0xc1000000u)
                    ok6 = 0;
            }
            if (!ok6) {
                if (((unsigned int)p & 0xf8000000u) != 0xd0000000u)
                    ok5 = 0;
            }
            if (!ok5) {
                if (((unsigned int)p & 0xffffc000u) != 0xe0000000u)
                    ok4 = 0;
            }
            if (!ok4) {
                Panic__Q24nw4r2dbFPCciPCce(0, lbl_804976A7, 0x5d, lbl_80497674, p);
            }
            *(float *)((char *)p + 0x54) = (float)lbl_80559180;
            fn_80165C98(buf, o, lbl_80461688);
            fn_8004BDB4(tmp, buf);
            fn_80165E6C();
            {
                float v[2];
                v[0] = *(float *)tmp;
                v[1] = *(float *)(tmp + 4);
                fn_8034734C();
                fn_801C3164(v[0], v[1]);
                SetFontSize__Q34nw4r2ut10CharWriterFff(*(void **)(self + 0x1efc), v[0] * *(float *)&lbl_80559184, v[0] * *(float *)&lbl_80559184);
            }
            fn_80347350(*(void **)(self + 0x1efc), o, *(float *)tmp, *(float *)(tmp + 4));
            fn_803473B8(*(void **)(self + 0x1efc));
        }
    }
}
