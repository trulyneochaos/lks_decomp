// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames;

extern const ArgumentTypeNames lbl_8046D4C0;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_8046D4D0[], *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char lbl_804D846C[];
extern const float lbl_8055AF58;
extern char lbl_804A2C18[];

int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_80156A98(void);
void *fn_80156E14(void *, short);
int fn_801559F0(void *, int);
void fn_80155CBC(void *);
int fn_80155CCC(void *);
unsigned int fn_80072160(const char *, float);
int fn_801789B0(int *p, int type)
{
    void *obj;
    void *res;
    int slot;
    int size;
    int valid;

    if (type != 2 && type != 3) {
        OSReport(lbl_8046D4D0, 0);
        return 0;
    }
    if (p[0] == 0) {
        slot = p[1];
    } else {
        char buf[0x40];
        const ArgumentTypeNames names = lbl_8046D4C0;
        sprintf(buf, lbl_8049D6D8, names.names[p[0]]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        slot = 0;
    }
    obj = fn_80156E14((void *)fn_80156A98(), (short)slot);
    if (!obj)
        return 0;
    if (type == 3) {
        if (p[4] == 0) {
            slot = p[5];
        } else {
            char buf[0x40];
            const ArgumentTypeNames names = lbl_8046D4C0;
            sprintf(buf, lbl_8049D6D8, names.names[p[4]]);
            if (lbl_805575D8)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            slot = 0;
        }
    } else {
        slot = -1;
    }
    res = (void *)fn_801559F0(obj, slot);
    fn_80155CBC(obj);
    size = fn_80155CCC(obj);
    if (fn_80072160(lbl_804D846C, lbl_8055AF58) < (unsigned int)size) {
        OSReport(lbl_8046D4D0 + 0x15);
    } else {
        OSReport(lbl_8046D4D0 + 0x29);
    }
    valid = 0;
    if (p[2] == 3 && p[3] != 0)
        valid = 1;
    if (valid) {
        int *out = (int *)p[3];
        if (out[0] == 0) {
            out[1] = (int)res;
            return 1;
        }
    }
    return 0;
}
