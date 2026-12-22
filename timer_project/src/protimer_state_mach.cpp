#include "protimer_state_mach.h"

#include <iostream>

void protimer_init(protimer_t *mobj){

    mobj->active_state = IDLE;
    mobj->curr_time = 0;
    std::cout<<"Here in init function\n";
}
