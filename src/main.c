#define WEB_H_IMPLEMENTATION
#include <sourceguy/web.h>

int main(void){
    cweb_static("/", "public");
    return server_start(8080);
}