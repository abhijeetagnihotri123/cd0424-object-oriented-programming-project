#include "main.h"
#include <iostream>


static protimer_t protimer;

extern void protimer_init(protimer_t *mobj);

void setup(){
    protimer_init(&protimer);
    std::cout<<"Setup";
}

void loop(){
    std::cout<<"Loop\n";
}


int main(){

    setup();
    loop();
    std::cout<<"Here\n";
}