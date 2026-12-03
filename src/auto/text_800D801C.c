// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern int fn_800D80AC(void *);
extern int fn_800D8274(void *);
extern int fn_800D840C(void *);
int fn_800D801C(char *self)
{
    switch (*(int *)(self + 0x24)) {
    case 0:
        return 1;
    case 1:
        if (fn_800D80AC(self)) {
            return 1;
        }
        break;
    case 2:
        if (fn_800D8274(self)) {
            return 1;
        }
        break;
    case 3:
        if (fn_800D840C(self)) {
            return 1;
        }
        break;
    }
    return 2;
}
