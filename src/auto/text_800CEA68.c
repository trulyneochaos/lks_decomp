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
extern "C" void fn_8007E62C(char *);
extern "C" void fn_8031E4E8(char *);
extern "C" void fn_8007EFE8(char *);
extern "C" void fn_8007F12C(char *);
extern "C" void OSReport(...);
extern "C" int fn_800D01F0(char *);
extern "C" int fn_800D3560(void);
extern "C" int fn_800D34DC(void);
extern "C" int fn_800CEA68(char *arg0);
extern char lbl_80462F18[];
extern char lbl_8046361D[];
typedef void (*VFn)(void);
int fn_800CEA68(char *);
#pragma cplusplus reset
#pragma use_lmw_stmw on
int fn_800CEA68(char *arg0)
{
    register unsigned int state;
    register int prev;
    int result = 2;
    char *ptr;
    int names[3];
    int i;

    state = *(unsigned int *)(arg0 + 0x20);
    prev = *(int *)(arg0 + 0x24);
    switch (state) {
    case 0:
        fn_800CEBD8();
        break;
    case 1:
        fn_800CEC64();
        break;
    case 2:
        fn_800CEE08();
        break;
    case 3:
        fn_800CEEDC();
        break;
    case 4:
        fn_800CEFC4();
        break;
    case 5:
        fn_800CFA14();
        break;
    case 6:
        fn_800CFD9C();
        break;
    }

    if (*(int *)(arg0 + 0x30) != 0) {
        ptr = *(char **)(arg0 + 0x30);
        fn_8007E62C(ptr);
        fn_8031E4E8(ptr);
        fn_8007EFE8(ptr);
        fn_8007F12C(ptr);
    }

    if (*(unsigned int *)(arg0 + 0x20) != state) {
        *(int *)(arg0 + 0x24) = 0;
    }
    if (*(unsigned int *)(arg0 + 0x20) != state || *(int *)(arg0 + 0x24) != prev) {
        for (i = 0; i < 3; i++) {
            names[i] = *(int *)(lbl_80462F18 + i * 8);
        }
        OSReport(lbl_8046361D + 0xb46, names[state]);
        OSReport(lbl_8046361D + 0xb66, names[*(unsigned int *)(arg0 + 0x20)], prev, *(int *)(arg0 + 0x24));
    }
    if (*(unsigned int *)(arg0 + 0x20) == 7) {
        fn_800D01F0(arg0);
        if (fn_800D3560() != 0) {
            fn_800D34DC();
            result = 1;
        }
    }
    return result;
}
#pragma use_lmw_stmw off
#pragma cplusplus on
