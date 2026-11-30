#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80109FD8(void *, void *);
void fn_801078BC(char *p)
{
    char *obj = *(char **)p;
    unsigned int i = 0;
    do {
        if ((*(unsigned short *)(obj + 4) & 0x80) != 0 && obj != 0) {
            fn_80109FD8(obj, p + 0xbb4);
        }
        i++;
        obj += 0x320;
    } while (i < 9);
}
