// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802E2CF4(char *p)
{
    unsigned char *q;

    if (*(int *)(p + 0xc) == 0) {
        return;
    }
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x38) = 0;
    q = *(unsigned char **)(p + 0x10);
    q[0xbb] &= 0xfe;
}

void fn_802E2D20(char *p, void *v)
{
    *(void **)(p + 4) = v;
    *(unsigned char *)(p + 8) = 0;
}

