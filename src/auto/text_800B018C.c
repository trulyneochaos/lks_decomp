// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
int fn_800B018C(int base)
{
    char *p = (char *)base;
    int result = 0;
    int i;
    for (i = 0; i < 0x28; p += 0x2f0, i++) {
        if (*(int *)(p + 0x1b8) == 0xffff) {
            result = base + i * 0x2f0 + 0x164;
            break;
        }
    }
    return result;
}
#pragma optimize_for_size reset

#pragma optimize_for_size on
int fn_800B01D4(int base, int id)
{
    char *p = (char *)base;
    int result = 0;
    int i;
    for (i = 0; i < 0x28; p += 0x2f0, i++) {
        if (id == *(int *)(p + 0x1b8)) {
            result = base + i * 0x2f0 + 0x164;
            break;
        }
    }
    return result;
}
#pragma optimize_for_size reset
