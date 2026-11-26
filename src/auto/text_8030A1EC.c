typedef struct {
    char *node;
} Unk802FA03CIterator;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048A42C[];
extern int fn_8030A234(void *self, char **entry);
int fn_8030A1EC(void *self, volatile Unk802FA03CIterator *entry)
{
    if (entry->node == lbl_8048A42C) {
        return 1;
    } else {
        Unk802FA03CIterator copy = *entry;
        return fn_8030A234(self, &copy.node);
    }
}
