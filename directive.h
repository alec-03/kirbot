#include <initializer_list>

#define ABSOLUTE_DIRECTIVE 1

#define RELATIVE_DIRECTIVE 2

#define DIRECT_DIRECTIVE 3

struct Directive {
    int type;
    float x;
    float y;
    float z;
    float gripperPitch;
    float gripperState;
    bool valid;

    Directive(int type, float x, float y, float z, float gripperPitch, float gripperState) : type(type), x(x), y(y), z(z), gripperPitch(gripperPitch), gripperState(gripperState) {
        valid = true;
    }
    Directive() {
        valid = false;
    }
    Directive(std::initializer_list<float>) {
        valid = false;
    }
};

