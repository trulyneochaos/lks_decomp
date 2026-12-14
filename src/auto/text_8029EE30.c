// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_80271AFC(void *);
extern int fn_80166698(void);

int fn_8029EE30(unsigned char *p)
{
    int i;

    *(unsigned int *)(p + 0xc) = 0;
    *(unsigned int *)(p + 0x10) = 0;
    fn_80271AFC(p + 0x18);
    *(int *)(p + 0x78) = fn_80166698();
    *(int *)(p + 0x68) = -1;
    *(int *)(p + 0x74) = 0;
    for (i = 0; i < 2; i++) {
        *(int *)(p + 0x6c + i * 4) = 0;
    }
    return 1;
}
