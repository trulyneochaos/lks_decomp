// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void *fn_8017FA20(void);
extern int fn_801802D8(void *);
extern char *fn_80059AB4(void);
extern int fn_80090660(void *, int);
extern void *fn_800651A8(void);
extern int fn_800683D8(void *);
extern void *fn_801B4544(void);
extern int fn_801B6320(void *);
int fn_800E5810(void)
{
    int ready = 1;

    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0x3ff) != 0)
        ready = 0;
    if (fn_801802D8(fn_8017FA20()) != 0)
        ready = 0;
    if (fn_80090660(fn_80059AB4() + 0x1614, 1) != 0)
        ready = 0;
    if (fn_800683D8(fn_800651A8()) != 0)
        ready = 0;
    if (fn_801B6320(fn_801B4544()) == 0)
        ready = 0;
    return ready;
}
