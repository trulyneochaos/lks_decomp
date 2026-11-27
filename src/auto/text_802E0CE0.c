// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *name[4];
} NameTable;

void OSReport(const char *, ...);
int sprintf(char *, const char *, ...);
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80555040;
extern char lbl_8055DF70[];
extern char lbl_8055DF78[];
extern char lbl_8055DF80[];
extern char lbl_80486730[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern unsigned long fn_80186BE4(void);
extern int fn_80187150(short x);
extern void fn_800AEE70(void);
extern int fn_800B9A74(short x);
int fn_802E0CE0(void *arg, int flag)
{
    int x;
    if (flag != 1) {
        return 0;
    }
    if (*(int *)arg == 0) {
        x = *(int *)((char *)arg + 4);
    } else {
        char *names[4] = { lbl_8055DF70, lbl_8055DF78, lbl_8055DF80, lbl_80486730 };
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, names[*(int *)arg]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        x = 0;
    }
    fn_80186BE4();
    x = fn_80187150((short)x);
    fn_800AEE70();
    fn_800B9A74((short)x);
    return 1;
}
