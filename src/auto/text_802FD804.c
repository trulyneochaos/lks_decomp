// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556A70;
typedef struct { char pad[0x36]; unsigned short v; } In_802FD804;
typedef struct { char pad[0x20]; In_802FD804* in; } Ob_802FD804;
unsigned short fn_802FD804(Ob_802FD804* self) {
    if (self->in == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, &lbl_80556A70);
    }
    return self->in->v;
}
