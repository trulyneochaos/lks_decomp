// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_804B129C[];
extern const char lbl_804B1278[];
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

int fn_80381618(char *r3, char *list, char *r5) {
    char *end;
    char *e;
    int sum;

    end = list + 0x10;
    e = *(char **)(list + 0x10);
    sum = 0;
    while (e != end) {
        if (e == 0) {
            Panic__Q24nw4r2dbFPCciPCce("LinkList.h", 0x23d, "NW4R:Pointer must not be NULL (p)");
        }
        sum += fn_80381548(r3, *(char **)(e + 8), r5);
        e = *(char **)e;
    }
    return sum;
}
