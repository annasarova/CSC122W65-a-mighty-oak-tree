#include <string>

// ======================
// Squirrel Class
// ======================
class Squirrel {
private:
    std::string name;

public:
    Squirrel(std::string name) {
        this->name = name;
    }

    std::string get_name() {
        return this->name;
    }
};
// ======================
// Acorn Class
// ======================
class Acorn {
private:
    int size;

public:
    Acorn(int size) {
        this->size = size;
    }

    int get_size() {
        return this->size;
    }
};

// ======================
// Node Class
// ======================
template <typename T>
class Node {
private:
    T* data;
    Node<T>* left_child;
    Node<T>* right_child;

public:
    // Constructor
    Node(T* value) {
        data = value;
        left_child = nullptr;
        right_child = nullptr;
    }

    // Setters
    void set_left(Node<T>* node) {
        left_child = node;
    }
    void set_right(Node<T>* node) {
        right_child = node;
    }

    // Getters
    Node<T>* left() {
        return left_child;
    }
    Node<T>* right() {
        return right_child;
    }

    T* get_data() {
        return data;
    }
};
