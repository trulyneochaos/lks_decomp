// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct SeqTask {
    int unk[4];
    void ***stream;
    unsigned int *buffer;
    int size;
    void (*callback)(int, void *, void *);
    void *arg;
} SeqTask;
extern char lbl_8047C3A8[];
void fn_8045BED0(char *, int, char *, ...);
void *fn_80283E10(unsigned int *, unsigned int *);
void *fn_80283F70(int *);
