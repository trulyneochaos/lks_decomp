extern char lbl_804AFC9F[];
extern char lbl_804AFC85[];
extern char lbl_804AFC4F[];
extern char lbl_80556D48;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *, ...);
typedef struct Unk803391A4 { struct { unsigned int a, b; } *p; } Unk803391A4;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_803391A4(void *p) {
    void *r;
    if (*(void **)p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFC9F, 0x151, lbl_804AFC85, lbl_804AFC4F, &lbl_80556D48);
    }
    r = ((void **)*(void **)p)[1];
    return r;
}
