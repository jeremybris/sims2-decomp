// cIGZDBPFIndex: the interface of a package file's index.
class cIGZDBPFIndex {
public:
    cIGZDBPFIndex();
    virtual ~cIGZDBPFIndex() {}
};

// guess: stands in for a derived class's constructor, so the deleting destructor is emitted here
cIGZDBPFIndex::cIGZDBPFIndex() {}
