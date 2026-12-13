// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int* fn_80315018(int* arg0, int arg1);
#pragma optimization_level 3
int GetFog__Q34nw4r3g3d7ScnRootFi(int param_1, int param_2)
{
    int index = param_2;
    int value;
    int zero;
    if (index < 0)
        goto invalid;
    if (param_2 >= 0x20)
        goto invalid;
    return *fn_80315018(&value, param_1 + index * 0x30 + 0x2278);
invalid:
    return *fn_80315018(&zero, 0);
}
