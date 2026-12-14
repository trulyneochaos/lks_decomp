// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct EDD74Ent {
    char pad_00[0xc];
    unsigned short unk_0c;
    char pad_0e[0xe];
    unsigned char unk_1c;
    char pad_1d[0xa7];
    float unk_c4;
} EDD74Ent;

typedef struct EDD74 {
    char pad_00[0x2a5];
    unsigned char unk_2a5;
    char pad_2a6[0x30dc - 0x2a6];
    EDD74Ent unk_30dc[0x40];
} EDD74;


void *fn_800AEE70(void);
int fn_800F0FFC(void *);
int fn_800ED160(float *, float *, float);
void fn_800B8D60(char *, unsigned int);
void fn_800B8AD0(char *, unsigned int);
void fn_800F102C(void *);

void fn_800EDD74(EDD74 *self, EDD74Ent *arg1)
{
    void *mgr;
    int i;

    if (self->unk_2a5 == 0) {
        return;
    }
    mgr = fn_800AEE70();
    for (i = 0; i < 0x40; i++) {
        EDD74Ent *e = (EDD74Ent *)((char *)self + i * 0xdc);
        if (fn_800F0FFC(&e->unk_1c) != 0) {
            if (!fn_800ED160(&e->unk_c4, &arg1->unk_c4, e->unk_c4 * e->unk_c4)) {
                if (e->unk_1c != 0) {
                    fn_800B8D60(mgr, e->unk_0c);
                    fn_800B8AD0(fn_800AEE70(), e->unk_0c);
                }
                fn_800F102C(&e->unk_1c);
                fn_800F102C(&e->unk_1c);
            }
        }
    }
}
