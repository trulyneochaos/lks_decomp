// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_800EF244(void *c);
extern void *fn_800EDC2C(void *entries, unsigned short idx);
extern void fn_800EE64C(void *dst, const void *src);
extern void fn_800F1128(void *self, unsigned short a, void *b, float *c, float f1);
extern void fn_800F0304(void *p, void *e);
extern void fn_80231908(void *self, short a);
extern void *lbl_800ED324;
typedef struct {
    unsigned short a;
    unsigned int b;
    float f;
} Args800EF680;

void fn_800EF680(void *self, unsigned short a, unsigned int b, float f)
{
    unsigned int id;
    void *entry;
    unsigned char ok;
    unsigned char dummy[0x10];
    char rep[0x10];
    float vec[3];

    id = fn_800EF244(self);
    entry = fn_800EDC2C(self, id);
    if (entry == 0)
        return;
    *(void **)rep = &lbl_800ED324;
    *(int *)(rep + 8) = 0;
    fn_80231908(rep, a);
    ok = *(int *)(rep + 8) != 0;
    if (!ok) {
        a = 0xffff;
        return;
    }
    *(unsigned char *)((char *)entry + 0x20) = 0;
    *(unsigned char *)((char *)entry + 0x21) = 0;
    *(unsigned char *)((char *)entry + 0x23) = 0;
    *(unsigned char *)((char *)entry + 0xd5) = 3;
    fn_800EE64C(vec, rep);
    fn_800F1128(entry, id, vec, &f, f);
    ((float *)entry)[0x2e] = 1.0f;
    fn_800F0304(self, entry);
    *(unsigned short *)&dummy[4] = *(unsigned short *)entry;
    *(unsigned short *)&dummy[6] = *(unsigned short *)entry;
}
