// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80059AB4(void);
unsigned char *fn_8008FB58(void *, int);
void fn_80156FA4(void *);
void fn_800CD968(unsigned char *p)
{
    char *base = fn_80059AB4();
    unsigned char *entry = fn_8008FB58(base + 0x164c, *(int *)(p + 0x28));
    if (entry != 0 && p[0x18] <= 14)
        entry[0x18] = 0x32;
    fn_80156FA4(p);
}
