typedef struct LNode { int unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LList { int unk0; LNode* head; } LList;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern LList* fn_801BD27C(void);
extern int fn_801A6500(LList* l);
extern void* fn_802EE2D8(void);
extern void* fn_802EE354(void* p);
void fn_80212E18(void* self)
{
    if (fn_801A6500(fn_801BD27C()) != 0) {
        fn_802EE354(fn_802EE2D8());
        *(int*)((char*)self + 0x7c) = 1;
    }
}
