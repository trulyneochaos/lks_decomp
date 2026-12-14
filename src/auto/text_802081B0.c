// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char *fn_8007CAA0(int);
extern int fn_80052AA4(void *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
extern char *fn_802082C4(char *, unsigned int);
extern int lbl_80557994;
extern char lbl_804DF314[];
extern char lbl_80473D9F[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802081B0(void *unused, char *arg)
{
    char *o;
    int id;
    char *s;

    id = lbl_80557994;
    lbl_80557994 = id + 1;
    o = fn_802082C4(lbl_804DF314 + 0xc, id);
    *(int *)(o + 4) = fn_80052AA4(arg);
    *(unsigned short *)(o + 0x16) = fn_80052AA4(arg + 8);
    *(unsigned char *)(o + 0x18) = (*(unsigned char *)(o + 0x18) & 15) | (fn_80052AA4(arg + 0x10) << 4);
    *(unsigned char *)(o + 0x18) = (*(unsigned char *)(o + 0x18) & 0xF0U) | (fn_80052AA4(arg + 0x18) & 15);
    *(unsigned short *)(o + 0x14) = fn_80052AA4(arg + 0x20);
    s = fn_8007CAA0((int)(arg + 0x30));
    if (s != 0) {
        strcpy(o + 0x20, s);
    } else {
        OSReport(lbl_80473D9F);
    }
    strcpy(o + 8, fn_8007CAA0((int)(arg + 0x28)));
    *(int *)(o + 0x34) = fn_80052AA4(arg + 0x38);
    *(int *)(o + 0x30) = fn_80052AA4(arg + 0x38);
    *(unsigned short *)(o + 0x12) = (unsigned char)fn_80052AA4(arg + 0x48);
    *(unsigned char *)(o + 0x38) = fn_80052AA4(arg + 0x50);
    return 1;
}
