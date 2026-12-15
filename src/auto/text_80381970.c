// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x4];
    void *mAnimFileAry;
    unsigned short field_10;
    unsigned short field_12;
    unsigned short field_14[6];
    char pad1c[8];
    unsigned char field_26;
} Anim;

typedef struct {
    char pad[0x8];
    void *field_8;
    unsigned short field_10;
    unsigned char field_15;
} UnkStruct;

typedef struct {
    char pad[8];
    Anim *anim;
    unsigned short idx;
    unsigned char flag;
    char pad2;
} AnimLink;

extern char lbl_80492304[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80389324(void *, void *);
extern void fn_803883E4(void *, void *);

static inline AnimLink *findLink(AnimLink *link, Anim *anim)
{
    if (link == 0) {
        AnimLink *base = (AnimLink *)*(void **)((char *)anim + 0x18);
        char *end = (char *)base + (*(unsigned short *)((char *)anim + 0x1c) << 4);
        unsigned int n = (unsigned int)(end + 0xf - (char *)base) >> 4;
        link = base;
        if (base < (AnimLink *)end) {
            for (;;) {
                if (link->anim == 0)
                    break;
                link++;
                if (--n == 0) {
                    link = 0;
                    break;
                }
            }
        }
    }
    return link;
}

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *fn_80381970(Anim *anim, void *self, void *a, unsigned char b)
{
    AnimLink *link = 0;
    unsigned char i;
    void *obj;

    if (self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3d0, lbl_80492304 + 0x417);
    if (a == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3d1, lbl_80492304 + 0x3b6);
    obj = ((void *(*)(void *))(*(void ***)self)[4])(self);
    ((void (*)(void *, void *, unsigned short, void *))(*(void ***)obj)[4])(obj, anim->mAnimFileAry, anim->field_12, a);
    {
        unsigned short idx = anim->field_10;

        if (idx != 0xffff) {
            if (link == 0) {
                AnimLink *base = (AnimLink *)*(void **)((char *)anim + 0x18);
                char *end = (char *)base + (*(unsigned short *)((char *)anim + 0x1c) << 4);
                unsigned int n = (unsigned int)(end + 0xf - (char *)base) >> 4;
                link = base;
                if (base < (AnimLink *)end) {
                    for (;;) {
                        if (link->anim == 0)
                            break;
                        link++;
                        if (--n == 0) {
                            link = 0;
                            break;
                        }
                    }
                }
                if (link == 0) {
                    Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                    link = 0;
                    if (link == 0)
                        goto done;
                }
            }
            link->anim = obj;
            link->idx = idx;
            link->flag = b;
            fn_80389324(self, link);
            link++;
        }
    }
    for (i = 0; i < anim->field_26; i++) {
        unsigned short idx = anim->field_14[i];

        if (idx == 0xffff)
            continue;
        ((void (*)(void *))(*(void ***)a)[0x1a])(a);
        if (link == 0) {
            AnimLink *base = (AnimLink *)*(void **)((char *)anim + 0x18);
            char *end = (char *)base + (*(unsigned short *)((char *)anim + 0x1c) << 4);
            unsigned int n = (unsigned int)(end + 0xf - (char *)base) >> 4;
            link = base;
            if (base < (AnimLink *)end) {
                for (;;) {
                    if (link->anim == 0)
                        break;
                    link++;
                    if (--n == 0) {
                        link = 0;
                        break;
                    }
                }
            }
            if (link == 0) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                link = 0;
                if (link == 0)
                    break;
            }
        }
        link->anim = obj;
        link->idx = idx;
        link->flag = b;
        fn_803883E4(self, link);
        link++;
    }
done:
    return obj;
}
