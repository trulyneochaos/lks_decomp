// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473358;

typedef struct {
    int type;
    int pad;
    int unk8;
    int pad2;
    float unkc;
} SubObj;

typedef struct {
    int type;
    int unk4;
    int unk8;
    SubObj* obj;
} Cmd;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055BED4;
extern float lbl_8055BF08;
extern float lbl_8055BF04;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
int fn_801E4720(Cmd* cmd, int n)
{
    char buf[0x10];
    char out[0x48];
    int ok;
    float t;

    if (n != 2) {
        return 0;
    }
    if (cmd->unk8 == 1) {
        t = cmd->obj->unkc;
    } else {
        NameTbl names = lbl_80473358;
        int idx = cmd->unk8;

        sprintf(out, lbl_8049D6D8, names.n[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        t = lbl_8055BED4;
    }
    if ((cmd->type == 3 ? 1 : 0) && cmd->obj != 0 && cmd->obj->type == 1) {
        cmd->obj->unkc = lbl_8055BF04 * (t * t) + lbl_8055BF08 * (t * t) * t;
        return 1;
    }
    return 0;
}
