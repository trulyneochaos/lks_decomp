// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

struct Pack80051B3C {
    int HeaderOffset;
    int FileSize;
    int HeaderSize;
    char Name[20];
};

struct PackInfo80051B3C {
    void *filePointer;
};

extern char __vt__9CPackInfo[];
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern "C" void __ct__9CPackInfoFv(void *);
extern "C" void __dt__9CPackInfoFv(void *, int);
extern "C" void SetPackFile__9CPackInfoFPc(void *, char *, int);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma name_mangling off
void *fn_80207C74(void);
void fn_8020CF34(void);
int fn_8020875C(void *, int, int, char *);
void fn_8020D20C(void *, int, char *);
extern "C" void fn_80051B3C(char *self, int a, int b, int *out1, int *out2)
{
    char header[0x20];
    char name[0x20];
    int unused;
    char pack[0x14];
    int info[2];
    char *result;
    void *obj;
    int i;

    for (i = 0; i < 0x20; i++) {
        header[i] = 0;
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
        char *file;
        char *found;
        int ok = 0;
        void *hdr;

        __ct__9CPackInfoFv(pack);
        *(int *)(pack + 4) = 0;
        SetPackFile__9CPackInfoFPc(pack, name, 0);
        *(int *)(pack + 8) = 2;
        hdr = *(void **)(pack + 0xc);
        if (hdr != 0) {
            *(void **)(header + 0x14) = (char *)hdr + 0x20;
        }
        file = name;
        hdr = *(void **)(header + 0x14);
        while (hdr != 0) {
            found = (char *)hdr + 0x10;
            while (*file == *found && *file != 0) {
                file++;
                found++;
            }
            if (*file == 0) {
                info[0] = *(int *)((char *)hdr + 8);
                info[1] = *(int *)((char *)hdr + 4);
                out1[0] = (int)hdr;
                ok = 1;
                break;
            }
            hdr = *(void **)((char *)hdr + 0x68);
        }
        if (ok != 0) {
            return;
        }
        OSReport(lbl_8045C666 + 0x39, name);
    }
}
#pragma cplusplus reset
