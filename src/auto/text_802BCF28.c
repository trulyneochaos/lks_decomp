// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad_0x00[4];
    int field04;
    char pad_0x08[0x20];
    int field28;
    int field2c;
    int field30;
    unsigned char byte34;
    char pad_0x35[3];
    void *handle38;
    int field3c;
    float field40;
    float field44;
} Entry;

extern void fn_802BC77C(void *, int, int, void *, unsigned char);
extern float fn_801581E4(void);
extern int fn_80081F30(void *);
extern void fn_80081F90(void *, float);
extern void fn_80081F74(void *, void *);

void fn_802BCF28(char *self)
{
    Entry *e;
    char *h;
    int i;

    if (*(volatile unsigned char *)(self + 0x554) != 0)
        return;

    for (h = self + 0x38, e = (Entry *)self, i = 0; i < 0x14; i++, e = (Entry *)((char *)e + 0x44), h += 0x44) {
        int prev = e->field30;
        int flag1 = 0;
        int flag2 = 0;
        int flag3 = 0;

        if (fn_80081F30(h) != 0) {
            if (*(void **)h != 0 &&
                (*(int (**)(void))(*(int *)*(void **)h + 0x14))() != 0)
                flag1 = 1;
            if (flag1)
                e->field30 = 0;
            else
                e->field30 = 1;
        }

        switch (e->field28) {
        case 1:
        case 2:
        case 3:
            if (fn_80081F30(h) != 0 && e->field30 == 0 && prev == 1) {
                flag2 = 1;
                fn_80081F74(h, 0);
            }
            break;
        case 4:
            if (e->pad_0x00[7] != 0) {
                fn_802BC77C(self, i, e->pad_0x00[7], h, e->pad_0x00[7]);
                flag1 = 1;
            } else {
                flag3 = 1;
            }
            break;
        default:
            flag3 = 1;
            break;
        }

        if (flag2) {
            fn_80081F74(h, 0);
            fn_80081F90(h, fn_801581E4() * e->field44);
        } else if (flag3) {
            e->field28 = 0;
        } else if (flag1) {
            if (e->field2c != 1) {
                e->field2c = 2;
                fn_80081F90(h, e->field40 * fn_801581E4() * e->field44);
            }
        }
    }
}
