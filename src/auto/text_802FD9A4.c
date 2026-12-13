// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556A70;
typedef struct { short pad[0x21]; unsigned short v; } T802FD9A4;
typedef struct { char pad[0x20]; T802FD9A4 *p; } S802FD9A4;
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, const char *, ...);

unsigned short fn_802FD9A4(char *self) {
    char *p = *(char **)(self + 0x20);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, &lbl_80556A70);
    }
    return *(unsigned short *)(*(char **)(self + 0x20) + 0x42);
}
