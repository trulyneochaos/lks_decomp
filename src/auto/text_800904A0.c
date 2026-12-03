// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Node800904A0 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual int slot20();
    virtual void slot24();

    int unk04;
    Node800904A0 *next;
};

struct List800904A0 {
    Node800904A0 *head;
    Node800904A0 *cursor;
    void *vt;
};

struct List800904A0_vt {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(List800904A0 *, Node800904A0 *);
};

extern "C" void fn_800904A0(List800904A0 *self, int arg1)
{
    Node800904A0 *node;
    List800904A0 *list;

    list = self;
    self->cursor = self->head;
    for (;;) {
        node = list->cursor;
        if (node == 0)
            node = 0;
        else
            list->cursor = node->next;
        if (node == 0)
            break;
        if (arg1 == node->slot20())
            ((void (*)(List800904A0 *, Node800904A0 *))(*(void ***)((char *)list + 8))[5])(list, node);
    }
    list->cursor = 0;
}
