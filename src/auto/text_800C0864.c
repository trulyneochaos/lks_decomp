// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_8014D0B8(void *);
int fn_800C0864(int a, int *node)
{
    if (node == 0) {
        return 1;
    }
    switch ((unsigned char)fn_8014D0B8(*(void **)((char *)node + 0x10))) {
    case 0:
    case 0x74:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
        return 1;
    }
    return 0;
}
