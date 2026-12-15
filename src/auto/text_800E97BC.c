// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct Unk800E97BCEntry {
    int unk0;
    int unk4;
    char *name;
} Unk800E97BCEntry;
#pragma cplusplus reset
struct CPackFile_800E97BC { char pad[0x1c]; };

extern void fn_8009AFAC(void *self, char *arg);
extern void CPackFile__CPackFile_2(void *pack, char *arg);
extern int GetPackageType__9CPackFileFPc(void *pack, char *arg);
extern unsigned int LoadPackage__9CPackFileFPCcPvUi(void *pack, char *name, void *info, unsigned int max);
extern int GetFileFromPack__9CPackFileFPCcPv(void *pack, char *name, void *info);
extern void __dt__9CPackFileFv(void *pack, int flag);
extern char lbl_80464D0C[];
extern char *strcpy(char *, const char *);
extern int strcmp(const char *, const char *);
extern int sscanf(const char *, const char *, ...);
#pragma cplusplus on
extern "C" void fn_800E97BC(char *self, char *arg)
{
    struct CPackFile_800E97BC pack;
    Unk800E97BCEntry tab[8];
    int out[4];
    unsigned int num, i;

    fn_8009AFAC(self, arg);
    CPackFile__CPackFile_2(&pack, arg);
    if (GetPackageType__9CPackFileFPc(&pack, arg)) {
        num = LoadPackage__9CPackFileFPCcPvUi(&pack, lbl_80464D0C + 0x30, tab, 8);
        for (i = 0; i < num; i++) {
            strcpy(self + 0x68 + i * 0x28, tab[i].name);
            *(int *)(self + 0x88 + i * 0x28) = tab[i].unk0;
            *(int *)(self + 0x8c + i * 0x28) = tab[i].unk4;
        }
        num = LoadPackage__9CPackFileFPCcPvUi(&pack, lbl_80464D0C + 0x35, out, 0x10);
        for (i = 0; i < num; i++) {
            char *name = ((char **)out)[i * 3 + 2];
            if (strcmp(name, lbl_80464D0C + 0x3a) != 0 &&
                strcmp(name, lbl_80464D0C + 0x42) != 0 &&
                sscanf(name, lbl_80464D0C + 0x4b, &out[2]) > 0 &&
                out[2] < 0x10) {
                int idx = out[2] - 1;
                strcpy(self + 0x1b0 + idx * 0x14, ((char **)out)[i * 3 + 2]);
                *(int *)(self + 0x1a8 + idx * 0x14) = ((int *)out)[i * 3];
                *(int *)(self + 0x1ac + idx * 0x14) = ((int *)out)[i * 3 + 1];
            }
        }
        if (GetFileFromPack__9CPackFileFPCcPv(&pack, lbl_80464D0C + 0x55, tab)) {
            *(int *)(self + 0x1a8) = *(int *)tab;
            *(int *)(self + 0x1ac) = *((int *)tab + 1);
        }
    }
    __dt__9CPackFileFv(&pack, -1);
}
