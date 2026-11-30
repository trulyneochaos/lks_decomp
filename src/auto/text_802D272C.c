// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int generation;
    void *target;
} WordPair;

typedef struct {
    WordPair pair;
    unsigned int unk_0x8;
} Triple;

extern void *lbl_804A7738[];
extern void fn_80231ED0(void *, unsigned short);
extern Triple *fn_80231EF4(void *);
void fn_802D272C(Triple *out, unsigned short *p)
{
    struct { void *vt; unsigned int unk; } s;
    Triple *r;

    s.vt = lbl_804A7738;
    s.unk = 0;
    fn_80231ED0(&s, *p);
    r = fn_80231EF4(&s);
    *out = *r;
}
