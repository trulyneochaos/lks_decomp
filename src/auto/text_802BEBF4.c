// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802BEA90(void *p, int kind, short value);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802BEBF4(char *p)
{
    int i;

    if (*(int *)(p + 0x30) != 0) {
        *(unsigned char *)(*(int *)(p + 0x30)) = 0;
        *(unsigned short *)(*(int *)(p + 0x30) + 2) = 0;
        i = *(int *)(p + 0x28);
        if (i != 0) {
            if (*(short *)(i + 0x1c) > 0)
                fn_802BEA90(p, 2, *(short *)(i + 0x1c));
            if (*(short *)(i + 0x1e) > 0)
                fn_802BEA90(p, 3, *(short *)(i + 0x1e));
        }
    }
}
