// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S_802FD940 { char pad[0x20]; struct { char pad[0x40]; unsigned short v; } *p; };
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556A70;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *, ...);

unsigned short fn_802FD940(struct S_802FD940 *s) {
    if (s->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, &lbl_80556A70);
    }
    return s->p->v;
}
