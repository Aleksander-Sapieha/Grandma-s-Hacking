#define WEB_H_IMPLEMENTATION
#include <sourceguy/web.h>

void home(int client, HTTP_Request *request){
        cweb_response(client, 200, "text/html",
        "<!DOCTYPE html>\
        <html lang=\"en\"> \
            <head> \
                <meta charset=\"UTF-8\"> \
                <meta name=\"viewport\" content=\"width=device-width, initial-scale=1.0\"> \
                <title>Grandma's hacking services</title> \
            </head> \
            <body> \
                <p>Site version 1.1 slowed + reverb</p> \
                <h1>Grandma's hacking services! Only 5 bucks per hack!</h1> \
                <img src=\"assets/grandmaTumbUp.jpg\"> \
                <h2 id=\"welcome\">Welcome to Grandma's hackling services, that let you hack anyone you want! Even your sister's boyfriend!</h2> \
                <p>It costs only 5 dollars in bitcoin to hack your best friend's stepmom's dog</p> \
                <button onclick=\"displaynuh()\">Buy</button> \
                <h1 id=\"nuhuh\"></h1> \
                <script type=\"text/javascript\"> \
                    function displaynuh(){ \
                        document.getElementById('nuhuh').innerText = 'Nuh uh!'; \
                    } \
                </script> \
            </body> \
        </html>\
        ");
}

int main(void){
    CWEB_GET("/", home);
    return server_start(8080);
}