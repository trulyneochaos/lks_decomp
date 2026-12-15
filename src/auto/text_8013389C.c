// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern const char lbl_80466F10[];
extern const float lbl_8055A80C;

typedef struct {
    int type;
    int idx;
    float f;
} AnimNode;

typedef struct {
    char pad[8];
    AnimNode *nodes;
} AnimCtrl;

static inline float getVal(AnimCtrl *ctrl, float *p)
{
    AnimNode *n = *(AnimNode **)p;
    AnimNode *a;
    float v = lbl_8055A80C;

    if (n != 0 && n->type == 0) {
        OSReport(lbl_80466F10);
    }
    if (n->type == 4) {
        if (ctrl == 0) {
            a = (AnimNode *)&((char *)ctrl->nodes)[-8];
        } else {
            a = (AnimNode *)((char *)ctrl->nodes + n->idx * 8);
        }
    } else {
        a = n;
    }
    if (a->type == 3) {
        v = a->f;
    }
    return v;
}

void fn_8013389C(AnimCtrl *ctrl, float *out, float *p)
{
    float v;

    v = getVal(ctrl, p);
    *(float **)p = (float *)((char *)*(float **)p + 8);
    out[0] = v;
    v = getVal(ctrl, p);
    *(float **)p = (float *)((char *)*(float **)p + 8);
    out[1] = v;
    v = getVal(ctrl, p);
    *(float **)p = (float *)((char *)*(float **)p + 8);
    out[2] = v;
}
