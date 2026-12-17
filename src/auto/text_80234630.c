// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define EXTERN_ASM extern "C"
#pragma push
#pragma cplusplus on
extern "C" void fn_802345F8(void *self, int a, int b);
extern "C" int fn_80234458(void *, int, int);
extern "C" int fn_80234298(void *, int, int);
extern "C" int fn_80232BEC(void *, int, void *);
extern "C" int fn_80234B14(int, int);
extern "C" int fn_80234CC8(void *);
extern "C" int fn_80234DD4(void *);
extern "C" void fn_802322A0();
extern "C" int fn_8023A920();
extern "C" int fn_8023AD60();
extern "C" int fn_8023AD68(int, int);
extern "C" int fn_8023BEA8(int, void *);
extern "C" void fn_8023E494();
extern "C" int fn_80242A80();
extern "C" void fn_802231E8(void *, int);
extern "C" void fn_8009973C(void *, int *, int *);
extern "C" int fn_800543C4(int);
extern "C" int fn_8005FE94(int);
extern "C" void fn_80059AB4();
extern "C" int fn_8005E180();
extern "C" void fn_80198F30();
extern "C" int fn_801917E0(int, int);
extern "C" void fn_801A2268();
extern "C" void fn_802CC0A0();
extern "C" void OSReport(const char *);
extern "C" int rand();
extern "C" void dtor_80099A6C(void *, int);
extern "C" int CDPMenuKingdomPlanDataBase_GetElemVal(int, int);
extern "C" char lbl_80476DBC[];
extern unsigned int lbl_8055B88C;
#pragma pop

int fn_80234630(int a, int b)
{
    int s7c, s78, s74, s70, s6c, s68, s64, s60;
    int s84;
    int i;

    (void)a;
    (void)b;
    s7c = fn_8005FE94(0);
    fn_80059AB4();
    fn_802231E8(&s84, fn_8005E180());
    fn_8009973C(&s84, &s78, &s74);
    fn_80198F30();
    s70 = fn_800543C4(0);
    s6c = 0;
    s68 = 0;
    s64 = fn_8023A920();
    s68 = fn_8023AD60();
    s60 = 0;
    for (; s60 < (unsigned)s68; s60++) {
        s6c = fn_8023AD68(s64, s60);
        if (s6c == 0) {
            OSReport(lbl_80476DBC + 0x224);
        }
    }
    return 0;
}
