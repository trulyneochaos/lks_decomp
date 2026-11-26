typedef struct {
    char *node;
} Unk802FA03CIterator;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048A448[];
extern int fn_8030A168(void *self, char **entry);
int fn_8030A120(void *self, volatile Unk802FA03CIterator *entry)
{
    if (entry->node == lbl_8048A448) {
        return 1;
    } else {
        Unk802FA03CIterator copy = *entry;
        return fn_8030A168(self, &copy.node);
    }
}
