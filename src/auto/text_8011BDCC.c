// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Iter { void *head; void *cur; } Iter;
typedef struct Node { int unk0; struct Node *prev; struct Node *next; unsigned int key; } Node;

extern unsigned long fn_80059AB4(void);
extern Node *fn_8008FB58(Iter *it, unsigned int key);
extern void fn_80122974(char *p);
extern void fn_80122888(char *p, int v);
extern void fn_80122930(void *p);
extern void fn_80231580(int *out, unsigned int idx);
extern int fn_800EC75C(void *p, int idx);
extern void fn_800EB9A4(char *self);
extern void fn_803955B4(unsigned int v);
extern void fn_8008DADC(unsigned char *self);
extern float lbl_8055A400;
extern float lbl_8055A404;

void fn_8011BDCC(char *self)
{
    int r;
    int i;
    Node *n;

    r = fn_800EC75C(self, 7);
    n = fn_8008FB58((Iter *)((char *)fn_80059AB4() + 0x164c), (unsigned int)r);
    if (n != 0) {
        n->key = 1;
    }
    fn_800EB9A4(self);
    fn_80122974(self + 0x2c);
    fn_80122888(self + 0x2c, 0);
    fn_80122930(self + 0x2c);
    *(short *)(self + 0x686) = 0;
    {
        char *p = self + 0x688;
        unsigned short c = 0xffff;
        for (i = 0; i < 16; i++) {
            fn_80231580((int *)p, c);
            p += 4;
        }
    }
    self[0x3a8] = 0;
    *(int *)(self + 0x3ac) = 0;
    *(short *)(self + 0x630) = 0;
    *(int *)(self + 0x390) = -1;
    *(short *)(self + 0x3a6) = 0xffff;
    *(int *)(self + 0x288) = 0;
    fn_803955B4((unsigned int)(unsigned long)self);
    *(short *)(self + 0x60c) = 0;
    ((void (*)(char *))(*(void ***)(self + 0x3b4))[3])(self + 0x3b4);
    *(float *)(self + 0x640) = lbl_8055A400;
    self[0x610] = 0;
    *(short *)(self + 0x638) = -1;
    *(short *)(self + 0x63a) = -1;
    *(int *)(self + 0x644) = 0;
    *(int *)(self + 0x648) = 0;
    *(int *)(self + 0x64c) = -1;
    *(int *)(self + 0x650) = -1;
    *(int *)(self + 0x654) = -1;
    *(int *)(self + 0x658) = 0;
    fn_8008DADC((unsigned char *)(self + 0x28c));
    self[0x664] = 0;
    self[0x665] = 0;
    self[0x666] = 0;
    *(float *)(self + 0x668) = lbl_8055A400;
    *(short *)(self + 0x66c) = 0;
    *(short *)(self + 0x66e) = 0;
    *(short *)(self + 0x670) = -1;
    *(short *)(self + 0x672) = 0;
    *(float *)(self + 0x674) = lbl_8055A404;
    self[0x678] = 0;
    *(int *)(self + 0x67c) = -1;
    self[0x680] = 0;
    self[0x681] = 0;
    *(int *)(self + 0x600) = 0;
    *(int *)(self + 0x604) = 0;
    self[0x682] = 0;
    self[0x683] = 0;
    self[0x684] = 0;
    *(int *)(self + 0x37c) = 0;
    *(int *)(self + 0x380) = 0;
}
