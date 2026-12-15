// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Iter { void *head; void *cur; } Iter;
typedef struct Node { struct Node *prev; struct Node *next; unsigned int key; } Node;

extern unsigned long fn_80059AB4(void);
extern Node *fn_8008FB58(Iter *it, unsigned int key);
extern void fn_80122974(char *p);
extern void fn_80122888(unsigned char *p, int v);
extern void fn_80122930(void *p);
extern void fn_80231580(int *out, unsigned int idx);
extern int fn_800EC75C(void *p, int idx);
extern void fn_800EB9A4(char *self);
extern void fn_803955B4(unsigned int v);
extern void fn_8008DADC(unsigned char *self);
extern float lbl_8055A400;
extern float lbl_8055A404;
