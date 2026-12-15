#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct P7A708 {
    char pad[0x178];
    struct P7A708 *unk_178;
};

struct W7A708 {
    int unk_e0;
    int unk_e4;
};

struct Elem7A708 {
    struct P7A708 *p;
    char name[0x10];
};

struct Mgr7A708 {
    char pad[0xe0];
    int unk_e0;
    int unk_e4;
    struct W7A708 *unk; /* unused */
};

struct Obj7A708 {
    char pad[0x178];
    struct Mgr7A708 *unk_178;
    struct Elem7A708 *unk_17c;
    char pad1[0xd8];
    void *unk_180;
    char unk_184[0x100];
};

extern struct P7A708 *fn_8007E62C(void *);
extern void OSReport(const char *, ...);

extern char lbl_8045FCF0[];
extern char lbl_80497E48[];
extern void *fn_8031BC48(void *, void *, void *);
int fn_8007A708(struct Obj7A708 *self, struct P7A708 *p, char *name)
{
    int i;
    struct Mgr7A708 *mgr = self->unk_178;
    struct P7A708 *q;
    int n;
    int found;
    void *res;
    int off;

    if (name == 0)
        return 0;
    if (mgr == 0)
        return 0;
    if ((void *)self == (void *)p) {
        OSReport(lbl_8045FCF0 + 0x41, 0);
        return 0;
    }
    if (p != 0)
        n = mgr->unk_e0;
    else
        n = 0;
    found = 0;
    for (i = 0, off = 0; i < n; i++, off += 0x14) {
        if (*(void **)((char *)self->unk_17c + off) == (void *)p) {
            found = 1;
            break;
        }
    }
    if (found) {
        OSReport(lbl_8045FCF0 + 0x5d, name);
        return 0;
    }
    q = p != 0 ? (struct P7A708 *)p->unk_178 : fn_8007E62C(p);
    res = fn_8031BC48(mgr, q, name);
    if (res == 0) {
        OSReport(lbl_8045FCF0 + 0x7c, name);
    }
    if (res != 0) {
        for (i = 0, off = 0; i < mgr->unk_e4; i++, off += 0x14) {
            if (*(void **)((char *)self->unk_17c + off) == 0) {
                if (p != 0 && name != 0) {
                    *(void **)((char *)self->unk_17c + off) = p;
                    strcpy((char *)self->unk_17c + off + 4, name);
                }
            }
        }
        if (self != 0 && name != 0) {
            self->unk_180 = self;
            strcpy(self->unk_184, name);
        }
    } else {
        OSReport(lbl_8045FCF0 + 0xa1, lbl_80497E48, name);
    }
    return (int)res;
}
