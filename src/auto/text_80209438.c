// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void CPackFile_1__9CPackFileFPc(void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern void __dt__9CPackFileFv(void *, int);
extern void OSReport(const char *, ...);
extern char lbl_8047416C[];
extern char *lbl_804A6950[];
extern int fn_80073194(char *);
extern int fn_80073208(char *);
extern void fn_80209564(void *, void *, void *, int, int);
struct Pack { char data[0x1c]; };
void fn_80209438(void *self, void *arg)
{
    struct Pack pack;
    unsigned int info[2];
    unsigned int i;
    int j;

    CPackFile_1__9CPackFileFPc(&pack);
    GetPackageType__9CPackFileFPc(&pack, (char *)arg);
    OSReport(lbl_8047416C + 0x12);
    for (j = 0; j < 0x19; j++) {
        if (lbl_804A6950[j] == 0) {
            continue;
        }
        if (GetFileFromPack__9CPackFileFPCcPv(&pack, lbl_804A6950[j], info)) {
            fn_80209564(self, (void *)info[0], (char *)self + 4, info[1], j);
        }
    }
    for (i = 0; i < 0x19; i++) {
    }
    OSReport(lbl_8047416C + 0x48);
    OSReport(lbl_8047416C + 0x7e, fn_80073194((char *)self + 4), fn_80073208((char *)self + 4));
    OSReport(lbl_8047416C + 0x48, fn_80073194((char *)self + 4), fn_80073208((char *)self + 4));
    __dt__9CPackFileFv(&pack, -1);
}
#pragma cplusplus on
extern "C" void CPackFile_1__9CPackFileFPc(void *);
extern "C" int GetPackageType__9CPackFileFPc(void *, char *);
extern "C" int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern "C" void __dt__9CPackFileFv(void *, int);
#pragma cplusplus reset
