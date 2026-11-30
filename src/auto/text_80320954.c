// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int* fn_80315018(int* arg0, int arg1);
int fn_80320954(int* param_1, int param_2)
{
    if (param_2 < 0 || param_2 >= 0x20) {
        int zero;
        fn_80315018(&zero, 0);
        return zero;
    } else {
        int value;
        fn_80315018(&value, *(int*)((char*)param_1 + param_2 * 0x30 + 0x2278));
        return value;
    }
}
