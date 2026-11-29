// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node383 {
    struct Node383* next;
    struct Node383* prev;
} Node383;

typedef struct Obj383 {
    void* vtbl;
    int f4;
    Node383 node;
    int f10;
    int f14;
    float f18;
    float f1c;
} Obj383;

extern char lbl_804B1600[];
extern float lbl_8055ED68;
void fn_80383CC0(Obj383* o)
{
    float z = lbl_8055ED68;
    o->node.next = 0;
    o->node.prev = 0;
    o->vtbl = lbl_804B1600;
    o->f4 = 0;
    o->node.next = &o->node;
    o->node.prev = &o->node;
    o->f10 = 0;
    o->f14 = 0;
    o->f18 = z;
    o->f1c = z;
}
