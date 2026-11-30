// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int unk_0x8;
} Triple;

extern void *lbl_804A7738[];
extern void fn_80231ED0(void *, unsigned short);
extern Triple *fn_80231EF4(void *);
void fn_802D272C(unsigned int *out, unsigned short *p)
{
    struct { void *vt; unsigned int unk; } s;
    unsigned int *r;
    unsigned int a;

    s.vt = lbl_804A7738;
    s.unk = 0;
    fn_80231ED0(&s, *p);
    r = (unsigned int *)fn_80231EF4(&s);
    a = r[1];
    out[0] = r[0];
    out[1] = a;
    out[2] = r[2];
}
