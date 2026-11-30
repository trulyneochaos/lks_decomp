typedef struct {
    char pad[0x368];
    int f368;
    int f36c;
    int f370;
    int f374;
    char pad2[0xc380 - 0x378];
    char tail;
} Obj;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475FEC[];
extern char lbl_804A7258[];
extern void fn_80064268(void *, void *);
extern void fn_8007288C(void *);
char *fn_802237CC(char *self)
{
    fn_80064268(self, lbl_80475FEC);
    *(void **)self = lbl_804A7258;
    fn_8007288C(self + 0x18);
    *(int *)(self + 0x368) = *(int *)(self + 0x36c) = *(int *)(self + 0x370) = *(int *)(self + 0x374) = 0;
    self[0xc380] = 0;
    return self;
}
