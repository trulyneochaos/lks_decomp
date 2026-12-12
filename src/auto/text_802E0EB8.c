typedef struct {
    char *name[4];
} NameTable;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(const char *, ...);
int sprintf(char *, const char *, ...);
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80555040;
extern char *lbl_80486740[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *fn_80186BE4(void);
extern int fn_80187150(void *p, short x);
extern void *fn_800AEE70(int x);
extern int fn_800B9C04(void *p, short x);
int fn_802E0EB8(void *arg, int flag)
{
    int x;
    int type;
    if (flag != 1) {
        return 0;
    }
    type = *(int *)arg;
    if (type == 0) {
        x = *(int *)((char *)arg + 4);
    } else {
        NameTable names;
        char buf[0x40];
        typedef struct { unsigned long long first, second; } TableWords;
        *(TableWords *)&names = *(TableWords *)lbl_80486740;
        sprintf(buf, lbl_8049D6D8, names.name[type], names.name[0]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport (lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        x = 0;
    }
    x = fn_80187150(fn_80186BE4(), x);
    fn_800B9C04(fn_800AEE70(x), x);
    return 1;
}
