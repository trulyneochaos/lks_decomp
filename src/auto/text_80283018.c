// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSCreateAlarm(void *);
extern void fn_80399C30(void *, void *);
char *fn_80283018(char *p) {
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x38) = 0;
    OSCreateAlarm(p + 0x40);
    fn_80399C30(p + 0x40, p);
    OSCreateAlarm(p + 0x70);
    fn_80399C30(p + 0x70, p);
    return p;
}
