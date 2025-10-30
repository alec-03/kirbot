#include "webpage.h"

constexpr char response200[] = "HTTP/1.1 200 OK";

constexpr char webpageResponse[] = ""
"HTTP/1.1 200 OK\n"
"Content-Type: text/html\n"
"Content-Length: "
WEBPAGE_LEN
"\n\n";

constexpr char response400Template[] = ""
"HTTP/1.1 400 Bad Request\n"
"Content-Type: text/plain\n"
"Content-Length: %d\n"
"\n"
"%s";


constexpr char response500[] = ""
"HTTP/1.1 500 Internal Server Error\n"
"Content-Type: text/plain\n"
"Content-Length: 23\n"
"\n"
"Internal server failure";
