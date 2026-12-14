// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern char __vt__9CPackInfo[];
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern void SetPackFile__9CPackInfoFPc(void *, char *, int);

#pragma cplusplus reset
void *fn_80207C74(void);
void fn_8020CF34(void);
int fn_8020875C(void *, int, int, char *);
void fn_8020D20C(void *, int, char *);
#pragma use_lmw_stmw on
void *memset(void *, int, unsigned int);
void CPackFile_1__9CPackFileFPc(void *);
int GetPackageType__9CPackFileFPc(void *, char *);
int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
void __dt__9CPackFileFv(void *, int);
#pragma name_mangling off
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus reset
void fn_80051B3C(char *self, int a, int b, int *out1, int *out2)
{
    char header[0x20];
    char *next;
    char *p;
    char name[0x20];
    int unused;
    char pack[0x14];
    int info[2];
    char *result;
    void *obj;
    int i;

    p = name;
    for (i = 0; i < 0x20; i++) {
        p[i] = 0;
    }
    obj = fn_80207C74();
    fn_8020CF34();
    switch (a) {
    case 0:
        fn_8020875C(obj, 0, b, name);
        if (b / 1000 < 100) {
            result = *(char **)(self + 0x3ba4);
        } else if (b / 1000 == 126) {
            result = *(char **)(self + 0x3b98);
        } else {
            result = *(char **)(self + 0x3ba4);
        }
        break;
    case 1:
        fn_8020875C(obj, 1, b, name);
        result = *(char **)(self + 0x3b9c);
        break;
    case 2:
    case 3:
    case 4:
        fn_8020D20C(obj, b, name);
        result = *(char **)(self + 0x3ba0);
        break;
    }
    if (name[0] != 0) {
        CPackFile_1__9CPackFileFPc(pack);
        GetPackageType__9CPackFileFPc(pack, name);
        if (GetFileFromPack__9CPackFileFPCcPv(pack, name, info) != 0) {
            out1[0] = info[0];
            out2[0] = info[1];
            return;
        }
        OSReport(lbl_8045C666 + 0x39, name);
        __dt__9CPackFileFv(pack, -1);
    }
}
