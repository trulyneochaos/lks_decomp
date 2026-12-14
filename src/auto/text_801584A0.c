// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int dtor_8033EAC0(void *, int);
extern int dtor_802A557C(void *, int);
extern int dtor_802E5780(void *, int);
extern int dtor_802468C0(void *, int);
extern int dtor_800728BC(void *, int);
extern int dtor_8015FCF8(void *, int);
extern int dtor_80157F30(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
int fn_801584A0(char *param_1, int param_2)
{
    if (param_1 != 0) {
        dtor_8033EAC0(param_1 + 0x7458, -1);
        __destroy_arr(param_1 + 0x1758, (void *)dtor_802A557C, 0x1c, 3);
        dtor_802A557C(param_1 + 0x173c, -1);
        dtor_802A557C(param_1 + 0x1720, -1);
        dtor_802A557C(param_1 + 0x1704, -1);
        dtor_802E5780(param_1 + 0x16f4, -1);
        dtor_802468C0(param_1 + 0x133c, -1);
        dtor_800728BC(param_1 + 0x108c, -1);
        dtor_800728BC(param_1 + 0x1068, -1);
        __destroy_arr(param_1 + 0x478, (void *)dtor_8015FCF8, 0x78, 0x15);
        __destroy_arr(param_1 + 0x184, (void *)dtor_800728BC, 0x24, 0x15);
        __destroy_arr(param_1 + 0x4, (void *)dtor_80157F30, 0x90, 2);
        if (param_2 > 0) {
            __dl__FPv(param_1);
        }
    }
    return (int)param_1;
}
