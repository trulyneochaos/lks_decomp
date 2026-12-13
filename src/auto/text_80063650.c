// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *dtor_80063788(void *self, int deleting);
void *dtor_8005EAF8(void *self, int deleting);
int dtor_80063650(char *param_1, int param_2)
{
    if (param_1 != 0) {
        dtor_800A56CC((void *)(param_1 + 0xa04), -1);
        if (param_1 + 0x9b8 != 0) {
            dtor_80063748((void *)(param_1 + 0x9d0), -1);
        }
        dtor_80063748((void *)(param_1 + 0x988), -1);
        __destroy_arr((void *)(param_1 + 0x364), dtor_80063788, 0xc4, 8);
        __destroy_arr((void *)(param_1 + 0xcc), dtor_8005EAF8, 0x140, 2);
        if (param_1 + 0x68 != 0) {
            dtor_8018B89C((void *)(param_1 + 0x94), -1);
            dtor_800728BC((void *)(param_1 + 0x6c), -1);
        }
        if (param_1 + 0xc != 0) {
            dtor_8004B258((void *)(param_1 + 0x44), -1);
            dtor_8004B258((void *)(param_1 + 0x18), -1);
        }
        dtor_8004B0FC((void *)param_1, 0);
        if (param_2 > 0) {
            __dl__FPv(param_1);
        }
    }
    return (int)param_1;
}
