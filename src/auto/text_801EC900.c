#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int flag;
    unsigned char val;
} Entry;

typedef struct {
    int state;
    void *p;
} Ctx;

extern char *lbl_80473548[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;

extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800EC4AC(void *);
extern unsigned char fn_8014D074(void *);

int fn_801EC900(Ctx *ctx, int type)
{
    Entry *e;
    void *obj;
    char buf[0x50];

    if (type != 2)
        return 0;

    if (ctx->state == 0) {
        e = ctx->p;
    } else {
        unsigned int n = ctx->state;
        char *names[4];

        names[0] = lbl_80473548[0];
        names[1] = lbl_80473548[1];
        names[2] = lbl_80473548[2];
        names[3] = lbl_80473548[3];
        sprintf(buf, lbl_8049D6D8, names[n], 0);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(buf);
        OSReport(lbl_80555040);
        e = 0;
    }
    obj = fn_800B4654(fn_800AEE70(), (int)e);
    if (obj != 0 && fn_800EC4AC(obj) != 0) {
        unsigned int v = fn_8014D074(*(void **)((char *)fn_800EC4AC(obj) + 0x10));
        if (ctx->state == 3 && ctx->p != 0) {
            if (*(int *)ctx->p == 0) {
                *(int *)ctx->p = v & 0xff;
                return 1;
            }
        }
    }
    return 0;
}
