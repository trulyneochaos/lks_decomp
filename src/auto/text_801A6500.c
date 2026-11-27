typedef struct LNode { int unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LList { int unk0; LNode* head; } LList;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801A6500(LList* l) {
    return l->head == 0;
}
