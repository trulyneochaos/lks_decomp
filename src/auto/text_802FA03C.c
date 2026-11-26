// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *node;
} Unk802FA03CIterator;

extern char lbl_80488600[];
extern int fn_802FA084(void *self, char **entry);
int fn_802FA03C(void *self, char **entry)
{
    char *copy;

    if (*entry == lbl_80488600) {
        return 1;
    }
    copy = *entry;
    return fn_802FA084(self, &copy);
}
