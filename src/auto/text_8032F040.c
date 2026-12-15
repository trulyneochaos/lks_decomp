// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF574[];
extern char lbl_804AF558[];
extern char lbl_80498B88[];
#pragma push
#pragma section ".sdata2"
static char lbl_80556C90;
#pragma pop
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80330EC4(void *, void **);
void *fn_80330AE4(void *, void **);
#pragma use_lmw_stmw on
int fn_8032F040(void **arg0, void *arg1)
{
    typedef struct {
        int unk0;
        int unk14;
        int unk18;
        int unk1C;
        int unk20;
        unsigned short unk34;
        unsigned short unk36;
    } Unk;
    Unk *p;
    char *a;
    char *b;
    char *c;
    char *d;
    int count = 0;
    int i;
    void *res;
    int total;

    if (*arg0 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF574, 0x5c, lbl_804AF558, lbl_80498B88, lbl_80556C90);
    }
    p = *arg0;
    a = p->unk14 != 0 ? (char *)p + p->unk14 : 0;
    b = p->unk18 != 0 ? (char *)p + p->unk18 : 0;
    c = p->unk1C != 0 ? (char *)p + p->unk1C : 0;
    d = p->unk20 != 0 ? (char *)p + p->unk20 : 0;

    for (i = 0; i < p->unk34; i++) {
        if (*(int *)(c + i * 4) != 0) {
            count++;
        } else {
            void *ptr = a + *(int *)(a + i * 4) - 4;
            res = fn_80330EC4(arg1, &ptr);
            if (res != 0) {
                *(void **)(c + i * 4) = res;
                count++;
            }
        }
    }
    for (i = 0; i < p->unk36; i++) {
        if (*(int *)(d + i * 4) != 0) {
            count++;
        } else {
            void *ptr = b + *(int *)(b + i * 4) - 4;
            res = fn_80330AE4(arg1, &ptr);
            if (res != 0) {
                *(void **)(d + i * 4) = res;
                count++;
            }
        }
    }
    total = p->unk34 + p->unk36 - count;
    return total == 0;
}
