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
