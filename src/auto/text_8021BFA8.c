// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EE30(char *p);
void fn_800724AC(char *p);
void fn_8021D418(char *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_8029EE30(char *);
extern "C" void fn_800724AC(char *);
extern "C" void fn_8021D418(char *);
#pragma optimize_for_size on
int fn_8021BFA8(char *p)
{
    int i;

    fn_8029EE30(p);
    *(int *)(p + 0x139c) = 0;
    *(int *)(p + 0x13a0) = 0;
    *(int *)(p + 0x127c) = 0;
    *(int *)(p + 0x1278) = 0;
    for (i = 0; i < 0x3a; i++) {
        *(int **)(p + i * 4 + 0x1bcc) = (int *)(p + i * 0x24 + 0x13a4);
    }
    fn_800724AC(p + 0x1284);
    fn_800724AC(p + 0x1290);
    fn_8021D418(p);
    *(char *)(p + 0x1cb4) = 0;
    return 1;
}
#pragma optimize_for_size reset
