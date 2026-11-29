// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8045ECA2[];
extern int fn_80110258(void *, const char *, void *, int);
void fn_80066528(char *self, void *resource)
{
    *(int *)(self + 0x12c4) = 0;
    *(void **)(self + 0x1290) = resource;
    if (resource != 0) {
        *(int *)(self + 0x12c4) = fn_80110258(resource, lbl_8045ECA2 + 0xb1, self + 0x12c8, 0x20);
    }
}
