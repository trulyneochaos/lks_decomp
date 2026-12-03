// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_8055BDA0[];
extern const char *lbl_8055BDA8[];
extern const char *lbl_8055BDB0[];
extern char lbl_80473048[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_80555040[];
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_800AEE70(void);
int fn_801D6B50(int *self)
{
    int value;
    char buf[0x40];
    void *arg;

    if (self[0] == 0) {
        value = self[1];
    } else {
        const char *names[4];
        names[0] = (const char *)lbl_8055BDA0;
        names[1] = (const char *)lbl_8055BDA8;
        names[2] = (const char *)lbl_8055BDB0;
        names[3] = (const char *)lbl_80473048;
        sprintf(buf, lbl_8049D6D8, names[self[0]]);
        arg = lbl_805575D8;
        if (arg != 0) {
            ((void (*)(int, char *))arg)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    *(int *)(fn_800AEE70() + 0x78b0) = value;
    return 1;
}
extern const char *lbl_8055BDA0[];
extern const char *lbl_8055BDA8[];
extern const char *lbl_8055BDB0[];
extern char lbl_80473048[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_80555040[];
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_800AEE70(void);
