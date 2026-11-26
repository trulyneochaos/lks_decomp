typedef struct {
    char *node;
} Unk802FA03CIterator;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804896B4[];
extern int fn_80300FFC(void *self, char **entry);
int fn_80300FB4(void *self, volatile Unk802FA03CIterator *entry)
{
    if (entry->node == lbl_804896B4) {
        return 1;
    } else {
        Unk802FA03CIterator copy = *entry;
        return fn_80300FFC(self, &copy.node);
    }
}
