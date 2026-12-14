// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_801321E8(char *p, unsigned short idx, unsigned int sub);
int fn_8013356C(int x);
void *memcpy(void *dst, const void *src, unsigned int n);
int fn_801331A0(char *p)
{
    char *entry;
    short i;

    entry = 0;
    {
        int j;
        for (j = 0; j < 2; j++) {
            if (*(int *)(p + j * 0x50 + 0x9c) == 0) {
                entry = p + j * 0x50 + 0x54;
                break;
            }
        }
    }
    if (entry == 0) {
        return 0;
    }
    *(unsigned short *)(entry + 0) = *(unsigned short *)(p + 0xc);
    i = *(short *)(p + 0x11c) - 1;
    for (; i >= 0; i--) {
        void *e;
        if (fn_801321E8(*(char **)(p + 4), *(unsigned short *)(p + 0xc), i) == 0) {
            e = 0;
        } else {
            e = (void *)fn_801321E8(*(char **)(p + 4), *(unsigned short *)(p + 0xc), i);
        }
        if ((unsigned int)(fn_8013356C(*(int *)e) - 1) > 2) {
            break;
        }
    }
    *(unsigned short *)(entry + 2) = i + 1;
    memcpy(entry + 4, p + 0x14, 0x40);
    *(int *)(entry + 0x44) = *(int *)(p + 0x128);
    *(int *)(entry + 0x48) = 1;
    *(int *)(entry + 0x4c) = *(int *)(p + 0xf4);
    *(int *)(p + 0xf4) = (int)entry;
    return 1;
}
