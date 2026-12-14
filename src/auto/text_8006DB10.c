// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void DVDClose(void *);
void fn_8006DB10(char *p)
{
    if (*(int *)(p + 0xc) != 0) {
        switch (*(int *)(p + 4)) {
        case 0:
            DVDClose(p + 0xa8);
            break;
        case 1:
            break;
        }
        *(int *)(p + 0xc) = 0;
    }
}
