// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *dtor_8006D89C(char *p, int deleteFlag)
{
    if (p != 0) {
        if (*(int *)(p + 0x90) != 0 && *(int *)(p + 0xc) == 1 && *(int *)(p + 0xc) != 0) {
            switch (*(int *)(p + 4)) {
            case 0:
                DVDClose(p + 0xa8);
                break;
            case 1:
                break;
            }
            *(int *)(p + 0xc) = 0;
        }
        if (deleteFlag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
