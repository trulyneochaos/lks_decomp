// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifndef __MWERKS__
int __memcpy(...);
#endif
#pragma cplusplus on
extern "C" void sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void fn_801813B0(void *, void *);
extern "C" int fn_800D725C(int);
extern "C" void fn_800D770C(void *, void *);
extern "C" void fn_800D7744(void *, void *);
extern "C" void fn_800D777C(void *, void *);
extern "C" void *lbl_805575D8;
extern "C" int lbl_805575DC;
extern "C" char lbl_8049D6C8[];
extern "C" char lbl_8049D6D8[];
extern "C" char *lbl_804734A0[];
extern "C" char *lbl_80555040;
#pragma cplusplus on
extern "C" int fn_801E6E04(char *self, int type)
{
    int out[4];
    int in[3];
    char strbuf[0x64];
    int head[4];
    char *p;

    if (*(int *)self == 0) {
        return *(int *)(self + 4);
    }
    __memcpy(head, lbl_804734A0, 16);
    sprintf(strbuf, lbl_8049D6D8, head[*(int *)self]);
    if (lbl_805575D8 != 0)
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, strbuf);
    OSReport(lbl_8049D6C8, strbuf);
    OSReport(lbl_80555040);
    p = (char *)fn_800D725C(0);
    if (p == 0)
        return 1;
    fn_801813B0(self + 8, in);
    __memcpy(out, in, 12);
    fn_800D770C(p, out);
    if (type > 4) {
        fn_801813B0(self + 0x20, in);
        __memcpy(out, in, 12);
        fn_800D7744(p, out);
    }
    if (type > 7) {
        fn_801813B0(self + 0x38, in);
        __memcpy(out, in, 12);
        fn_800D777C(p, out);
    }
    return 1;
}
#pragma cplusplus reset
