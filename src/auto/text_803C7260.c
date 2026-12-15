// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct UnkLoc {
    int unk_00;
    char *unk_04;
    char *unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
} UnkLoc;

typedef struct Rec {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    char *p18;
    char *p1C;
    char *p20;
    char *p24;
} Rec;

static inline unsigned char GetAction(char *action)
{
    return !action ? 0 : *action & 0x7f;
}

void fn_803C6180(void *a, void *b);
void terminate__3stdFv(void);
int fn_803C6A58(void *a, void *b, void *c);
void fn_803C715C(void *a, void *b, void *c);
int fn_803C6330(Rec *r);
int __throw_catch_compare(void *a, void *b, void *c);

static inline void FinishTok(char *self, UnkLoc *loc, char *p, int *delta)
{
    char **out;
    fn_803C6A58(self, loc, p);
    out = (char **)(*(char **)(self + 0x288) + *(int *)(p + 12));
    out[0] = *(char **)(self + 0x298);
    out[1] = *(char **)(self + 0x294);
    out[2] = *(char **)(self + 0x29c);
    if (**(char **)(self + 0x294) == '*') {
        out[3] = (char *)&out[4];
        out[4] = **(char ***)(self + 0x298) + *delta;
    } else {
        out[3] = *(char **)(self + 0x298) + *delta;
    }
    fn_803C715C(self, (void *)loc->unk_14, loc->unk_04 + *(int *)(p + 8));
}

#pragma optimization_level 4
#pragma optimize_for_size off
#pragma use_lmw_stmw on
void fn_803C7260(char *self)
{
    UnkLoc loc;
    Rec r;
    int offset, tmp;
    unsigned int op;
    char *p, **out;

    fn_803C6180(*(void **)(self + 0x290), &loc);
    if (!loc.unk_00)
        fn_803C5020();
    *(char **)(self + 0x288) = (*(unsigned short *)loc.unk_00 >> 4 & 1) ?
        *(char **)(self + 0x27c) : *(char **)(self + 0x284);
    if (!*(char **)(self + 0x294)) {
        *(UnkLoc *)&r = loc;
        r.p18 = *(char **)(self + 0x284);
        r.p1C = *(char **)(self + 0x288);
        r.p20 = *(char **)(self + 0x27c);
        op = !loc.unk_08 ? 0 : *loc.unk_08 & 127;
        for (;;) {
            switch ((unsigned char)op) {
            default:
                fn_803C5020();
                break;
            case 0: case 2: case 3: case 4: case 5: case 6: case 7:
            case 8: case 9: case 10: case 11: case 12: case 15: case 16:
                op = fn_803C6330(&r);
                continue;
            case 13: break;
            }
            break;
        }
        out = (char **)(r.p1C + *(short *)(r.f8 + 2));
        *(char **)(self + 0x294) = out[1];
        *(char **)(self + 0x298) = out[0];
        *(int *)(self + 0x29c) = 0;
        *(char ***)(self + 0x2a0) = out;
    } else {
        *(int *)(self + 0x2a0) = 0;
    }
    *(UnkLoc *)&r = loc;
    r.p18 = *(char **)(self + 0x284);
    r.p1C = *(char **)(self + 0x288);
    r.p20 = *(char **)(self + 0x27c);
    op = !loc.unk_08 ? 0 : *loc.unk_08 & 127;
    for (;;) {
        switch ((unsigned char)op) {
        case 15:
            if (!(signed char)fn_803C5038(*(void **)(self + 0x294), *(void **)(r.f8 + 4), &offset))
                goto next;
            goto found;
        case 16:
            if (!(signed char)fn_803C5038(*(void **)(self + 0x294), *(void **)(r.f8 + 4), &offset))
                goto next;
            goto found;
        case 14: {
            char *type = *(char **)(self + 0x294);
            char *list = (char *)r.f8;
            int i;
            char *entry = list;
            int matched;
            for (i = 0; i < *(unsigned short *)(list + 2); entry += 4, i++)
                if ((signed char)fn_803C5038(type, *(void **)(entry + 12), &tmp)) {
                    matched = 1;
                    goto checked;
                }
            matched = 0;
checked:
            if (!matched) {
                p = (char *)r.f8;
                fn_803C6A58(self, &loc, p);
                out = (char **)(*(char **)(self + 0x288) + *(int *)(p + 8));
                out[0] = *(char **)(self + 0x298);
                out[1] = *(char **)(self + 0x294);
                out[2] = *(char **)(self + 0x29c);
                out[5] = p;
                fn_803C715C(self, (void *)loc.unk_14, loc.unk_04 + *(int *)(p + 4));
            }
            break;
        }
        case 0: case 2: case 3: case 4: case 5: case 6: case 7:
        case 8: case 9: case 10: case 11: case 12:
            break;
        default:
            fn_803C5020();
            goto found;
        }
next:
        op = fn_803C6330(&r);
    }
found:
    if ((unsigned char)op == 16) {
        p = (char *)r.f8;
        fn_803C6A58(self, &loc, p);
        out = (char **)(*(char **)(self + 0x288) + *(int *)(p + 12));
        out[0] = *(char **)(self + 0x298);
        out[1] = *(char **)(self + 0x294);
        out[2] = *(char **)(self + 0x29c);
        if (**(char **)(self + 0x294) == '*') {
            out[3] = (char *)&out[4];
            out[4] = **(char ***)(self + 0x298) + offset;
        } else {
            out[3] = *(char **)(self + 0x298) + offset;
        }
        fn_803C715C(self, (void *)loc.unk_14, loc.unk_04 + *(int *)(p + 8));
    } else {
        p = (char *)r.f8;
        fn_803C6A58(self, &loc, p);
        out = (char **)(*(char **)(self + 0x288) + *(short *)(p + 10));
        out[0] = *(char **)(self + 0x298);
        out[1] = *(char **)(self + 0x294);
        out[2] = *(char **)(self + 0x29c);
        if (**(char **)(self + 0x294) == '*') {
            out[3] = (char *)&out[4];
            out[4] = **(char ***)(self + 0x298) + offset;
        } else {
            out[3] = *(char **)(self + 0x298) + offset;
        }
        fn_803C715C(self, (void *)loc.unk_14, loc.unk_04 + *(unsigned short *)(p + 8));
    }
}
