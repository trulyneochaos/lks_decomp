// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_80346174(int a);
extern unsigned short fn_80231630(int *p);
extern unsigned short fn_80230F94(char *p);
extern int fn_80231324(char *p);
extern void fn_80263D64(int *out, char *base, int p);
int fn_802513D4(char *p)
{
    int v;
    int tmp;

    *(int *)(p + 0x674) = 9;
    switch (fn_80346174((int)(p + 0x5d8))) {
    case 0:
        *(int *)(p + 0x674) = 0xe;
        break;
    case 1:
        *(int *)(p + 0x674) = 0xe;
        break;
    case 2:
        *(int *)(p + 0x674) = 7;
        break;
    case 3:
        fn_80263D64(&tmp, p, *(unsigned short *)(p + 0x5de));
        *(int *)(p + 0x674) = fn_80231630(&tmp);
        break;
    case 4:
        *(int *)(p + 0x674) = 5;
        break;
    case 5:
        *(int *)(p + 0x674) = 9;
        break;
    case 6:
        *(int *)(p + 0x674) = 0xa;
        break;
    case 7:
        if (fn_80230F94(p + 0x360) == 0x5b || fn_80230F94(p + 0x360) == 0x18)
            *(int *)(p + 0x674) = 0x10;
        else if (fn_80231324(p + 0x360) != 0)
            *(int *)(p + 0x674) = 0xd;
        else
            *(int *)(p + 0x674) = 0xa;
        break;
    case 8:
        if (fn_80230F94(p + 0x360) == 0x5b || fn_80230F94(p + 0x360) == 0x18)
            *(int *)(p + 0x674) = 0x10;
        else if (fn_80231324(p + 0x360) != 0)
            *(int *)(p + 0x674) = 0xd;
        else
            *(int *)(p + 0x674) = 0xa;
        break;
    case 9:
        *(int *)(p + 0x674) = 0xf;
        break;
    case 10:
        *(int *)(p + 0x674) = 0xa;
        break;
    case 11:
        *(int *)(p + 0x674) = 1;
        break;
    case 12:
        if (fn_80230F94(p + 0x360) == 0x5b || fn_80230F94(p + 0x360) == 0x18)
            *(int *)(p + 0x674) = 0x10;
        else if (fn_80231324(p + 0x360) != 0)
            *(int *)(p + 0x674) = 0xd;
        else
            *(int *)(p + 0x674) = 0xa;
        break;
    case 13:
        *(int *)(p + 0x674) = 9;
        break;
    case 14:
        *(int *)(p + 0x674) = 9;
        break;
    case 15:
        *(int *)(p + 0x674) = 9;
        break;
    case 16:
        *(int *)(p + 0x674) = 9;
        break;
    case 17:
    case 18:
    case 19:
        *(int *)(p + 0x674) = 0xa;
        break;
    case 20:
        *(int *)(p + 0x674) = 0xa;
        break;
    default:
        *(int *)(p + 0x674) = 0xa;
        break;
    }
    return v;
}
