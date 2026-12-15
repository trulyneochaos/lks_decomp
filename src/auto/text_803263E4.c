// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E6C74[];
extern unsigned char lbl_804E6C74_end;
void fn_803263E4(void *p)
{
    unsigned char *src = (unsigned char *)p;
    unsigned char *dst = lbl_804E6C74;
    unsigned char tmp[0x14];
    int i;

    for (i = 0; i < 0x11; i++) {
        dst[0x27 + i] = src[0x27 + i];
    }
    for (i = 0; i < 0x14; i++) {
        tmp[i] = src[0x29 + i];
    }
    for (i = 0; i < 0x11; i++) {
        dst[0x29 + i] = tmp[i];
    }
    *(unsigned int *)(dst + 0x0) = *(unsigned int *)(src + 0x0);
    *(unsigned short *)(dst + 0x4) = *(unsigned short *)(src + 0x4);
    *(unsigned short *)(dst + 0x6) = *(unsigned short *)(src + 0x6);
    *(unsigned short *)(dst + 0x8) = *(unsigned short *)(src + 0x8);
    *(unsigned short *)(dst + 0xa) = *(unsigned short *)(src + 0xa);
    *(unsigned short *)(dst + 0xc) = *(unsigned short *)(src + 0xc);
    *(unsigned short *)(dst + 0xe) = *(unsigned short *)(src + 0xe);
    *(unsigned short *)(dst + 0x10) = *(unsigned short *)(src + 0x10);
    *(unsigned int *)(dst + 0x14) = *(unsigned int *)(src + 0x14);
    for (i = 0; i < 0xf; i++) {
        dst[0x18 + i] = src[0x18 + i];
    }
    dst[0x28] = src[0x28];
    dst[0x38] = src[0x38];
}
extern unsigned char lbl_804E6C74[];

typedef struct {
    unsigned char pad0[0x27];
    unsigned char a[0x11];
    unsigned char pad1;
    unsigned char b[0x10];
    unsigned char c;
} Blah;
