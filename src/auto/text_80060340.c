// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_8055759C;
signed char fn_80060340(void)
{
    return *(short *)(lbl_8055759C + 0x5e);
}

void fn_80060350(int *param_1)
{
    *param_1 = *param_1 + 1;
}

void* fn_80060360(void* p)
{
    return *(void**)((char*)p + 0x0);
}
