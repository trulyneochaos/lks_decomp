// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A7BC[];
void fn_80090740(void *);
void fn_802A1A3C(void *);
typedef struct S800C41E0 { void *vt; char pad[0x15]; char f19; char pad2[0x16]; char f30[1]; } S800C41E0;
S800C41E0 *fn_800C41E0(S800C41E0 *p)
{
    fn_80090740(p);
    p->vt = lbl_8049A7BC;
    fn_802A1A3C(p->f30);
    p->f19 = 1;
    return p;
}
