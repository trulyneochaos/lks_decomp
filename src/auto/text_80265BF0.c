// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ErrorNames;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_80122A28(void *, void *, int);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const ErrorNames lbl_804786E8;
extern void fn_80263FF8(void *, unsigned short);
#pragma optimize_for_size on
int fn_80265BF0(int *object, void *arg)
{
    char *obj = fn_80122A28(object, arg, 2);
    unsigned int v;
    if (obj == 0) {
        return 0;
    }
    if (object[0] == 0) {
        v = object[1];
    } else {
        ErrorNames errors = lbl_804786E8;
        char message[64];
        sprintf(message, lbl_8049D6D8, errors.names[object[0]]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, message);
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (obj)
        obj -= 0xC;
    fn_80263FF8(obj, v);
    return 1;
}
