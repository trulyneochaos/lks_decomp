// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x14];
    unsigned char f14;
    char pad1[3];
    int f18;
    int f1c;
} Obj;

void fn_802ED8F8(void *);
int fn_8005FE94(int);
int fn_80181F60(void *, int);
void fn_802EDA18(void *, float);
extern int lbl_804AD938[];
extern unsigned char lbl_804AD958[];
#pragma opt_common_subs off
void fn_802ED490(void *self)
{
    char *p;
    int count;
    unsigned int i;
    int *entry;

    fn_802ED8F8((char *)self + 8);
    *(unsigned char *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    p = (char *)fn_8005FE94(0) + 0x32030;
    count = 0;
    for (i = 0, entry = lbl_804AD938; i < 8; i++, entry++) {
        if (fn_80181F60(p, *entry) != 0) {
            count++;
        }
    }
    fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
    *(int *)((char *)self + 4) = 0;
}
