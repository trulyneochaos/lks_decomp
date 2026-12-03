// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8007CAA0(int);
extern int fn_80052AA4(void *);
extern char *strcpy(char *, const char *);
extern void *fn_8020805C(const void *, unsigned int);
extern int lbl_80557994;
extern char lbl_804DF314[];
extern float lbl_8055C05C;
int fn_80207F68(void *unused, char *arg)
{
    char *o;
    int id;
    unsigned char b;

    id = lbl_80557994;
    lbl_80557994 = id + 1;
    o = fn_8020805C(&lbl_804DF314, id);
    *(int *)(o + 4) = fn_80052AA4(arg);
    *(unsigned short *)(o + 0x16) = fn_80052AA4(arg + 8);
    b = *(unsigned char *)(o + 0x18);
    b = (b & 0xf) | (fn_80052AA4(arg + 0x10) << 4);
    *(unsigned char *)(o + 0x18) = b;
    b = *(unsigned char *)(o + 0x18);
    b = (b & 0xf0) | (fn_80052AA4(arg + 0x18) & 0xf);
    *(unsigned char *)(o + 0x18) = b;
    *(unsigned short *)(o + 0x24) = fn_80052AA4(arg + 0x20);
    *(unsigned short *)(o + 0x14) = fn_80052AA4(arg + 0x28);
    strcpy(o + 8, fn_8007CAA0((int)(arg + 0x30)));
    *(unsigned short *)(o + 0x12) = fn_80052AA4(arg + 0x40);
    *(unsigned char *)(o + 0x26) = fn_80052AA4(arg + 0x48);
    if (*(int *)(arg + 0x50) == 3)
        *(float *)(o + 0x20) = *(float *)(arg + 0x54);
    else
        *(float *)(o + 0x20) = lbl_8055C05C;
    return 1;
}
