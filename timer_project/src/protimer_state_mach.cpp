#include "protimer_state_mach.h"

#include <iostream>

void protimer_init(protimer_t *mobj){

    mobj->active_state = IDLE;
    mobj->pro_time = 0;
    std::cout<<"Here in init function\n";
}

protimer_state_t protimer_state_machine(protimer_t *mobj , event_t *e){

    switch(mobj->active_state){
        case IDLE:
            protimer_state_handler_IDLE(mobj , e);
            break;
        case TIME_SET:
            break;
    }
    return IDLE;
}

protimer_state_t protimer_state_handler_IDLE(protimer_t *mobj , event_t *e){
    std::cout<<"IDLE STATE HANDLER\n";

    switch(e->sig){
        case ENTRY:
            break;
        case EXIT:
            break;
    }

    return IDLE;
}

protimer_state_t protimer_state_handler_TIME_SET(protimer_t *mobj , event_t *e){
    return TIME_SET;
}