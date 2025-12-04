#ifndef STRINGSET_H
#define STRINGSET_H

class StringSet {
private:
    static const int MAX_SIZE = 1000;
    static const int MAX_STRING_LENGTH = 50;
    char elements[MAX_SIZE][MAX_STRING_LENGTH];
    int size;

public:
    StringSet();
    void addElement(const char* element);
    void removeElement(const char* element);
    bool contains(const char* element) const;
    int getSize() const;
    const char* getElementAt(int index) const;
    void display() const;
    void clear();
    bool isEmpty() const;
};

#endif