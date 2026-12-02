// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80466058[];
extern void *fn_80231858(void *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
int fn_80113578(char *self, char *dst) {
    if (dst == 0) return 0;
    if (*(int *)(self + 0x364) != 0 && *(int *)(self + 0x36c) != 0) {
        strcpy(dst, (char *)fn_80231858(self + 0x368));
        return 1;
    }
    OSReport(lbl_80466058 + 0x4d);
    return 0;
}
