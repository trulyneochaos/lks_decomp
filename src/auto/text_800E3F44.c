// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_800E3B20(void *);
void fn_800E3F44(void *object, unsigned int value)
{
    if (fn_800E3B20(object) == 0) {
        *(unsigned int *)((char *)object + 0x48) = value;
        *(unsigned short *)object = 0xb;
    }
}
