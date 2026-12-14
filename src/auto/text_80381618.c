// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80381548(void *, void *, void *);

typedef struct Entry {
    struct Entry *next;
    void *val;
} Entry;

typedef struct List {
    char pad[4];
    void *pool;
    char pad2[8];
    Entry head;
} List;
