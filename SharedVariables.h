#include <BasicLinearAlgebra.h>
#include <cstring>
#include "directive.h"

#define RESPONSE_OK 1

#define RESPONSE_BADREQUEST 2

#define RESPONSE_INTERNAL 3

struct Response {
    int status;
    char *message;

    Response(int status, const char* msg) 
        : status(status), message(new char[std::strlen(msg) + 1]) {
        std::strcpy(message, msg);
    }
    Response& operator=(const Response& other) {
        if (this != &other) {
            delete[] message;
            status = other.status;
            message = new char[std::strlen(other.message) + 1];
            std::strcpy(message, other.message);
        }
        return *this;
    }
    Response(const Response& other)
        : status(other.status), message(new char[std::strlen(other.message) + 1]) {
        std::strcpy(message, other.message);
    }

    ~Response() {
        delete[] message;
    }
};

typedef uint32_t Pointer;

inline Directive *castDirective(Pointer p) {
    return (Directive *) p;
}
inline Response *castResponse(Pointer p) {
    return (Response *) p;
}
