// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0xc];
    void *mFileAry;
} Anim;

typedef struct {
    char pad[8];
    void *mAnimLinkAry;
    void *mAnimLink;
    unsigned short mAnimLinkNum;
} AnimFile;

typedef struct {
    char pad[8];
    int field_8;
    void *field_10;
    unsigned short field_14;
    unsigned char field_15;
} UnkStruct;

typedef struct {
    char pad[8];
    void *anim;
    unsigned short idx;
    unsigned char flag;
    char pad2;
} AnimLink;

extern char lbl_80492304[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80389324(void *, void *);
extern void fn_803883E4(void *, void *);

void fn_80380810(Anim *anim, void *self, void *a, unsigned char b)
{
    AnimLink *link = 0;
    unsigned short i = 0;
    char *p = (char *)anim->mFileAry + *(int *)((char *)anim->mFileAry + 0x10);

    for (; i < *(unsigned short *)((char *)anim->mFileAry + 0xe); i++) {
        UnkStruct *q = (UnkStruct *)((char *)self + *(int *)(p + (unsigned short)i * 4));
        if (q->field_15 == 0) {
            if (((int (*)(void *, void *))(*(void ***)self)[15])(self, a)) {
                if (link == 0) {
                    AnimFile *f;
                    unsigned int n;
                    link = (AnimLink *)f->mAnimLink;
                    n = ((int)((char *)link + (f->mAnimLinkNum << 4)) - (int)link + 0xf) >> 4;
                    while (n-- != 0) {
                        if (link->anim == 0)
                            break;
                        link++;
                    }
                    if (n == (unsigned int)-1)
                        link = 0;
                    if (link == 0) {
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                        return;
                    }
                }
                link->anim = anim;
                link->idx = i;
                link->flag = b;
                fn_80389324(self, link);
                link++;
            }
        } else {
            if (((int (*)(void *, void *))(*(void ***)self)[16])(self, a)) {
                if (link == 0) {
                    AnimFile *f2;
                    unsigned int n2;
                    link = (AnimLink *)f2->mAnimLink;
                    n2 = ((int)((char *)link + (f2->mAnimLinkNum << 4)) - (int)link + 0xf) >> 4;
                    while (n2-- != 0) {
                        if (link->anim == 0)
                            break;
                        link++;
                    }
                    if (n2 == (unsigned int)-1)
                        link = 0;
                    if (link == 0) {
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                        return;
                    }
                }
                link->anim = anim;
                link->idx = i;
                link->flag = b;
                fn_803883E4(self, link);
                link++;
            }
        }
    }
}
