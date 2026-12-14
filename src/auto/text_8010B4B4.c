// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node { int unk0; struct Node* prev; struct Node* next; float unk10; float unk14; } Node;
typedef struct List { int unk0; Node* head; } List;

extern char lbl_80465DE2[];

void fn_8010C734(List* l, Node* n);
void fn_8010C778(List* l, Node* n);
int fn_8010C838(List* l);
void OSReport(const char* fmt, ...);
