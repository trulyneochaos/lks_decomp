// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *lbl_80473548[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern char sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_800AEE70(void);
extern void* fn_800B4654(void*, int);
extern void fn_8011F4D8(char*, int, int);

int fn_801F410C(int* self, int cmd)
{
    int r;
    void* h;

    if (cmd != 2) {
        return 0;
    }
    if (self[0] == 0) {
        r = self[1];
    } else {
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, lbl_80473548[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    h = fn_800B4654(fn_800AEE70(), r);
    if (self[2] == 0) {
        r = self[3];
    } else {
        char buf2[0x40];
        sprintf(buf2, lbl_8049D6D8, lbl_80473548[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (h == 0) {
        return 0;
    }
    fn_8011F4D8(h, r, 1);
    return 1;
}
