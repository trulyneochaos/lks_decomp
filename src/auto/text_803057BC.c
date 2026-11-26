typedef struct {
    char *node;
} Unk802FA03CIterator;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80489D5C[];
extern int fn_80305804(void *self, char **entry);
int fn_803057BC(void *self, volatile Unk802FA03CIterator *entry)
{
    if (entry->node == lbl_80489D5C) {
        return 1;
    } else {
        Unk802FA03CIterator copy = *entry;
        return fn_80305804(self, &copy.node);
    }
}
