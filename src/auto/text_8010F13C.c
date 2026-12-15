// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_8010C144(char *, void *);
extern char *fn_8010F5BC(char *, unsigned int);
extern void fn_80073208(void *);
extern void fn_80073194(void *);
extern void fn_8010BF00(void *);
extern int fn_8010BF58(void *);
extern void fn_8010B6F8(void *);
extern void fn_8010B818(void *, void *);
extern int fn_8010BB38(void *, void *, void *, unsigned int);
extern void fn_8010F398(void **, void *);
extern void *dtor_8010F358(void *, int);

typedef struct Node {
    int pad0;
    struct Node *prev;
    struct Node *next;
    char data[0x1c];
    unsigned int key;
    int pad3;
    struct Node *pad4;
    void *list;
    unsigned short pad5;
    int pad6;
    int pad7;
    int state;
    int pad8;
    unsigned int field38;
} Node;
