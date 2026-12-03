// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
 
#pragma cplusplus on

class Node80090174 {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24(int, int);

    int unk04;
    Node80090174 *next;
};

struct List80090174 {
    Node80090174 *head;
    Node80090174 *cursor;
};

#pragma global_optimizer on
#pragma optimize_for_size off
extern "C" void fn_80090174(List80090174 *list, int arg, int value)
{
    list->cursor = list->head;
    for (;;) {
        Node80090174 *node = list->cursor;
        if (node == 0) {
            node = 0;
        } else {
            list->cursor = node->next;
        }
        if (node == 0) {
            break;
        }
        node->v24(arg, value);
    }
    list->cursor = 0;
}
#pragma global_optimizer reset
