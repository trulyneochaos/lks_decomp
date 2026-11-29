// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj_80217B94 { void* vt; char pad[0x78]; void* vt2; } Obj_80217B94;
extern char lbl_804A6FD4[];
void fn_8029ED78(void*);
void fn_801665CC(void*);
void* fn_80217B94(void* p) {
    char* c = p;
    fn_8029ED78(p);
    fn_801665CC(c + 0x7c);
    *(char**)(c + 0x7c) = lbl_804A6FD4 + 0x24;
    *(char**)c = lbl_804A6FD4;
    return p;
}

