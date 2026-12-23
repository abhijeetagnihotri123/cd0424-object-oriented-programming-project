#include "main.h"
#include <iostream>
#include <chrono>

static protimer_t protimer;
static protimer_tick_event_t e;
extern void protimer_init(protimer_t *mobj);
extern event_status_t protimer_state_machine(protimer_t *mobj , event_t *const e);
void setup(){
    protimer_init(&protimer);
    std::cout<<"Setup\n";
}

void loop(){

    static auto start = std::chrono::steady_clock::now();

    uint8_t b1,b2,b3,pad_value;
    std::cin>>b1>>b2>>b3;
    pad_value = ((b1 << 2) | (b2 << 1) | (b3 << 0));

    //process_pad_value(pad_value); // for debouncing

    protimer_tick_event_t ue;

    static protimer_tick_event_t te = {.ss = 0};


    if(pad_value){

        if(pad_value == BTN_PAD_INC_TIME){
            ue.super.sig = INC_TIME;
        }else if(pad_value == BTN_PAD_DEC_TIME){
            ue.super.sig = DEC_TIME;
        }
        else if(pad_value == BTN_PAD_ABRT){
            ue.super.sig = ABRT;
        }
        else if(pad_value == BTN_PAD_SP){
            ue.super.sig = START_PAUSE;
        }
        protimer_event_dispatcher(&protimer , &ue.super);
    }

    static auto end = std::chrono::steady_clock::now();

    if((end - start) >= std::chrono::milliseconds(100)){
        start = end;
        te.super.sig = TIME_TICK;
        if(++te.ss > 10){
            te.ss = 1;
        }
        protimer_event_dispatcher(&protimer , &te.super);
    }

}

void protimer_event_dispatcher(protimer_t *const mobj , event_t *const e){

    protimer_state_t source = mobj->active_state;
    event_status_t status = protimer_state_machine(mobj , e);
    
    if(status == EVENT_TRANSITION){

        //1. Run exit action for source state
        protimer_state_t target = mobj->active_state;
        event_t ee;
        mobj->active_state = source;
        ee.sig = EXIT;
        protimer_state_machine(mobj , &ee);
        

        
        ee.sig = ENTRY;
        mobj->active_state = target;
        //2. Run entry action for target state
        protimer_state_machine(mobj , &ee);
    }

}


int main(){

    // setup();
    // loop();

    auto start = std::chrono::steady_clock::now();

    int i = 0;
    while(i < (1 << 25)){i++;}

    auto end = std::chrono::steady_clock::now();

    if(end - start <= (std::chrono::milliseconds(100))){
        std::cout<<"Here 100\n";
    }


    std::cout<<"Here\n";
}