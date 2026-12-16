// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void memset(void *, int, unsigned int);
extern unsigned char SCGetSoundMode(void);
void fn_8005FC60(char *p)
{
    memset(p, 0, 0x10);
    *(unsigned short *)(p + 0x0) = 1;
    *(unsigned short *)(p + 0x2) = 1;
    *(unsigned short *)(p + 0x4) = 0;
    *(unsigned short *)(p + 0x6) = 0;
    *(unsigned short *)(p + 0x8) = 0;
    *(unsigned short *)(p + 0xa) = 0;
    *(unsigned short *)(p + 0xc) = 0x64;
    *(unsigned short *)(p + 0xe) = 1;
    switch (SCGetSoundMode()) {
    case 0:
        *(unsigned short *)(p + 0xa) = 3;
        break;
    case 1:
        *(unsigned short *)(p + 0xa) = 0;
        break;
    case 2:
        *(unsigned short *)(p + 0xa) = 0;
        break;
    default:
        *(unsigned short *)(p + 0xa) = 0;
        break;
    }
}
