// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_80122A28(void *, void *, int);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
typedef struct {
    const char *names[4];
} ErrorNames;
typedef struct {
    char pad0[8];
    int error;
} Handle80265698;
typedef struct {
    const char *names[4];
} ErrorTable80265698;
extern const char *lbl_804786E8[4];
int fn_80265698(void *object, void *arg)
{
    int error = ((int *)object)[2];
    if (error != 0) {
        const char *msg0 = lbl_804786E8[0];
        const char *msg1 = lbl_804786E8[1];
        const char *msg2 = lbl_804786E8[2];
        const char *msg3 = lbl_804786E8[3];
        const char *names[4];
        char message[64];
        names[0] = msg0;
        names[1] = msg1;
        names[2] = msg2;
        names[3] = msg3;
        sprintf(message, lbl_8049D6D8, names[error]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, message);
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
    }
    fn_80122A28(object, arg, 3);
    return 1;
}
