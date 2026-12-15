// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node { int vtable; int count; int unk8; } Node;
typedef struct Entry { int vtable; int head; int tail; } Entry;
extern char lbl_804A7C28[];
extern void *fn_800AEE70(void);
extern void fn_800B2F50(void *self, int a, int b);
extern void *fn_8019BAA0(void);
extern char *fn_8019C0B4(void *a, int b);
extern void fn_8022317C(char *self, short value);
extern void fn_80241368(Entry *dst, Node *node, Entry *src);
extern void fn_80241564(Node *dst, Node *src);
