// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
typedef struct { char *names[4]; } NameTable;
extern char *lbl_80475E00[];
extern int lbl_805575DC;

void *fn_800AEE70(void);
void *fn_800B3E98(void *, int);
void fn_802C5084(short);
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);

int fn_8021F668(unsigned char *this)
{
    char buf[0x10];
    int i = *(int *)this;

    if (i == 0) {
        i = *(int *)(this + 4);
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80475E00[i], *(void **)(this + 4));
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
    }
    OSReport(lbl_80555040);
    i = 0;
    fn_800AEE70();
    if (fn_800B3E98(0, i) == 0) {
        return 0;
    }
    fn_802C5084((short)(*(int (**)(void))(*(int *)i + 0x24))());
    return 1;
}
