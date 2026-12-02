// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

int fn_802C6140(int* self, short* p)
{
    if (*(unsigned char*)((char*)self + 0x19) == 0x32
        && ((int (*)(int*))(*(int**)self)[0xc])(self) == 6
        && *p == *(short*)((char*)self + 0x40)) {
        *(unsigned char*)((char*)self + 0x30) = 1;
    }
    return 0;
}
