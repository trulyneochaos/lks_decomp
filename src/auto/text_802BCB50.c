// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80181F60();
int fn_8005FE94();
int fn_80081F30();
void fn_80081F90();
float fn_801581E4();
float fn_802BCB50(char *param_1, int param_2, float f)
{
    int limit = 10;
    int ok;
    int r;
    char *p;

    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xc3) != 0) {
        limit = 0x14;
    }
    ok = 0;
    if (param_2 >= 0) {
        if (param_2 < limit) {
            ok = 1;
        }
    }
    if (!ok) {
        return 0.0f;
    }
    p = param_1 + param_2 * 0x44 + 0x38;
    r = fn_80081F30(p);
    if (r == 0) {
        return 0.0f;
    }
    fn_801581E4();
    fn_80081F90(p, 0);
    *(float *)(param_1 + param_2 * 0x44 + 0x44) = f;
    return 1.0f;
}
