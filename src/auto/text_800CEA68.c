// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_800CEBD8(void);
extern "C" void fn_800CEC64(void);
extern "C" void fn_800CEE08(void);
extern "C" void fn_800CEEDC(void);
extern "C" void fn_800CEFC4(void);
extern "C" void fn_800CFA14(void);
extern "C" void fn_800CFD9C(void);
extern "C" void fn_8007E62C(void *);
extern "C" void fn_8031E4E8(void *);
extern "C" void fn_8007EFE8(void *);
extern "C" void fn_8007F12C(void *);
extern "C" void OSReport(...);
extern "C" int fn_800D01F0(void *);
extern "C" int fn_800D3560(void);
extern "C" int fn_800D34DC(void);
extern "C" int fn_800CEA68(char *arg0);
extern char lbl_80462F18[];
extern char lbl_8046361D[];
typedef void (*VFn)(void);
int fn_800CEA68(char *);
int fn_800CEA68(char *arg0);
int fn_800CEA68(char *arg0)
{
    int result = 2;
    int state = *(int *)(arg0 + 0x20);
    VFn vfn;
    int prev = *(int *)(arg0 + 0x24);
    char *names[3];

    switch (state) {
    case 0:
        vfn = (VFn)fn_800CEBD8;
        break;
    case 1:
        vfn = (VFn)fn_800CEC64;
        break;
    case 2:
        vfn = (VFn)fn_800CEE08;
        break;
    case 3:
        vfn = (VFn)fn_800CEEDC;
        break;
    case 4:
        vfn = (VFn)fn_800CEFC4;
        break;
    case 5:
        vfn = (VFn)fn_800CFA14;
        break;
    case 6:
        vfn = (VFn)fn_800CFD9C;
        break;
    }
    vfn();

    if (*(int *)(arg0 + 0x30) != 0) {
        fn_8007E62C(*(void **)(arg0 + 0x30));
        fn_8031E4E8(*(void **)(arg0 + 0x30));
        fn_8007EFE8(*(void **)(arg0 + 0x30));
        fn_8007F12C(*(void **)(arg0 + 0x30));
    }

    if (*(int *)(arg0 + 0x20) != state) {
        *(int *)(arg0 + 0x24) = 0;
    }
    if (*(int *)(arg0 + 0x20) != state || *(int *)(arg0 + 0x24) != prev) {
        int i;
        for (i = 0; i < 3; i++) {
            names[i] = *(char **)(lbl_80462F18 + i * 8);
        }
        OSReport(lbl_8046361D + 0xb46, names[state]);
        OSReport(lbl_8046361D + 0xb66, names[*(int *)(arg0 + 0x20)], prev, *(int *)(arg0 + 0x24));
    }
    if (*(int *)(arg0 + 0x20) == 7) {
        fn_800D01F0(arg0);
        if (fn_800D3560() != 0) {
            fn_800D34DC();
            result = 1;
        }
    }
    return result;
}
#pragma cplusplus reset
