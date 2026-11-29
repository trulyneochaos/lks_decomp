// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800E3B20();
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_800E3B20(void *);
void fn_800E3F88(void *object, unsigned int value)
{
    if (fn_800E3B20(object) == 0) {
        *(unsigned int *)((char *)object + 0x58) = value;
        *(unsigned short *)object = 0xf;
    }
}
