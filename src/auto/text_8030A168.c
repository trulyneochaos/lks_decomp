typedef struct {
    char *node;
} Unk802FA03CIterator;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048A400[];
extern int fn_802FA0CC(void *self, char **entry);
int fn_8030A168(void *self, volatile Unk802FA03CIterator *entry)
{
    if (entry->node == lbl_8048A400) {
        return 1;
    } else {
        Unk802FA03CIterator copy = *entry;
        return fn_802FA0CC(self, &copy.node);
    }
}
