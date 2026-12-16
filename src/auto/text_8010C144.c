// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct LNode { int unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LList { int unk0; LNode* head; } LList;
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Obj8010C144 Obj8010C144;

struct Obj8010C144 {
    char pad_0x0[0x24];
    void *unk_0x24;
    int unk_0x28;
    char pad_0x2c[0x4];
    LList list30;
    void *unk_0x40;
    char pad_0x44[0x3c];
    LList list80;
    LList list88;
    char pad_0x90[0x10];
    void *unk_0x74;
    char pad_0x78[0x4];
    unsigned char unk_0x7c;
};

extern int fn_8010BB28(void *);
extern LNode *fn_8010C6F4(LList *);
extern void fn_8030F000(void *, int);
extern void *fn_802CCD2C(void *);
extern void fn_8010CE20(void *out, void *p);
extern void fn_802CCDB0(void *);
extern void fn_802CCD1C(void *, int);
extern void fn_8010B734(void *out, void *src);
extern int fn_8010BFA8(void *);
extern int fn_8010C3C4(void *, void *);
extern void fn_8010C778(LList *, LNode *);
extern void OSReport(const char *fmt, ...);
extern void fn_8004BDB4(Vec3 *out, Vec3 *in);
extern void fn_80073208(void *);
extern void fn_80073194(void *);
extern char lbl_80465DE2[];

#pragma use_lmw_stmw on
int fn_8010C144(Obj8010C144 *self)
{
    LNode *node, *cur;
    int i, n;
    Vec3 v, w;
    void *p;
    int cnt;
    void *arr[0x400];
    unsigned int r29;

    if (!fn_8010BB28(self)) return -1;
    if (self->unk_0x24 == 0) return 10;
    node = fn_8010C6F4(&self->list80);
    if (node != 0) {
        int ret = 0;
        if (*(int *)((char *)node + 0xc) == (int)self->unk_0x74) {
            ret = fn_8010BFA8(self);
        } else {
            int r = fn_8010C3C4(self, node);
            fn_8010C778(&self->list88, node);
            if (r == 1) {
                cnt = 0;
                cur = node;
                while (cur != 0 && cnt < 0x400) {
                    arr[cnt++] = *(void **)((char *)cur + 0xc);
                    cur = *(LNode **)((char *)cur + 0x18);
                }
                p = 0;
                for (i = cnt - 1; i >= 0; i--) {
                    void *s = fn_802CCD2C(self->unk_0x24);
                    if (s != 0) {
                        *(void **)((char *)s + 0xc) = arr[i];
                    }
                    p = arr[i];
                    fn_8010CE20(&w, p);
                    fn_8004BDB4(&v, &w);
                }
                fn_802CCDB0(self->unk_0x24);
                *(void **)((char *)self->unk_0x24 + 0x18) = p;
                fn_802CCD1C(self->unk_0x24, 1);
                ret = 20;
            }
        }
        if (ret != 0) {
            fn_80073208(self);
            fn_80073194(self);
            self->unk_0x24 = 0;
            fn_8030F000(self, 0);
            return ret;
        }
        return 0;
    }
    r29 = 0;
    cur = self->list80.head;
    while (cur != 0) {
        r29 = *(unsigned int *)((char *)cur + 0xc);
        cur = *(LNode **)((char *)cur + 0x18);
    }
    fn_8010CE20(&w, (void *)r29);
    fn_8004BDB4(&v, &w);
    fn_802CCDB0(self->unk_0x24);
    *(void **)((char *)self->unk_0x24 + 0x18) = (void *)r29;
    fn_802CCD1C(self->unk_0x24, 1);
    fn_8030F000(self, 0);
    fn_8010B734(&v, &self->list80);
    fn_8010B734(&v, self->unk_0x40);
    return -1;
}
