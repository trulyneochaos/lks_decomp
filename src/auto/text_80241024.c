// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
struct Node {
    void *vtable;
    Node *next;
    int index;
};
typedef struct Wrap Wrap;
struct Wrap {
    void *vtable;
    int count;
    Node *head;
    Node *tail;
};

extern void fn_80241304(Wrap *dst, Node *node);
extern void fn_80241368(Wrap *dst, Node *node, Wrap *src);
extern void fn_80241564(Wrap *dst, Node *src);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern void *fn_8005FE94(int);
extern char fn_80181F7C(char *p, int x);
extern void fn_80181F70(char *p, int x, int v);
extern void *fn_8017FA20(void);
extern void fn_8017FFCC(void *p, unsigned short tag, int v);
extern char lbl_804A7C28[];
