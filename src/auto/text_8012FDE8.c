// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE2DC[];
extern void fn_800F1E5C(void*, void*, void*);
void *fn_8012FDE8(void)
{
    return lbl_804DE2DC;
}

void fn_8012FDF4(void* a1, void* a2) {
    fn_800F1E5C(lbl_804DE2DC, a1, a2);
}
