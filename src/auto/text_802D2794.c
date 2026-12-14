// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_804A7738[];
void fn_80231ED0(void *, unsigned short);
float fn_80231EFC(void *);
float fn_802D2794(unsigned short *p)
{
    struct { void *vt; unsigned int unk; unsigned int pad; } s;

    s.vt = lbl_804A7738;
    s.unk = 0;
    fn_80231ED0(&s, *p);
    return fn_80231EFC(&s);
}
