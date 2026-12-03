// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char* name[4];
} Tbl801D6B50;
extern Tbl801D6B50 lbl_80473058;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern int sprintf(char* str, const char* format, ...);
extern void OSReport(const char* format, ...);
extern int fn_800AEE70(void);
int fn_801D6B50(int *self)
{
    int value;

    if (self[0] == 0) {
        value = self[1];
    } else {
        Tbl801D6B50 t = lbl_80473058;
        char buf[0x40];

        sprintf(buf, lbl_8049D6D8, t.name[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    *(int *)(fn_800AEE70() + 0x78b0) = value;
    return 1;
}
