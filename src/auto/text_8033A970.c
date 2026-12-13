// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S_8033A970 { struct { int a; int size; } *p; };
extern char lbl_804A59AE[];
extern char lbl_804A5994[];
extern char lbl_80555744;
extern char lbl_80556D6C;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *, ...);
extern void DCFlushRangeNoSync(void *, int);

void fn_8033A970(struct S_8033A970 *s) {
    if (s->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A59AE, 0x26, lbl_804A5994, &lbl_80555744, &lbl_80556D6C);
    }
    DCFlushRangeNoSync(s->p, s->p->size);
}
