// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int id;
    int sub;
    int action;
    struct {
        int unk0;
        float unk4;
    } *obj;
} C8020406C;

extern int fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, unsigned int id);
extern void fn_80115AD8(int);
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern int lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_80555040;
extern char lbl_80473AA8;
extern char lbl_8049D6C8;
extern char lbl_8049D6D8;
extern char **lbl_80473A48;
int fn_8020406C(C8020406C *arg)
{
    int sub;
    char msg[0x20];

    if (arg->id == 0) {
        sub = arg->sub;
    } else {
        sprintf(msg, &lbl_8049D6D8, ((char **)lbl_80473A48)[arg->id]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, msg);
        }
        OSReport(&lbl_8049D6C8, msg);
        OSReport(&lbl_80555040);
        sub = 0;
    }
    if (fn_800B3CE4((void *)fn_800AEE70(), sub) == 0) {
        OSReport(&lbl_80473AA8, sub);
    }
    if (arg->action == 3 && arg->obj != 0) {
        if (arg->obj->unk0 == 1) {
            arg->obj->unk4 = 0.0f;
        }
    }
    return 1;
}
