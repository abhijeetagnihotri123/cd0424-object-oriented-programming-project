#ifndef MAIN_H
#define MAIN_H

#define BTN_PAD_INC_TIME 1
#define BTN_PAD_DEC_TIME 2
#define BTN_PAD_ABRT 3
#define BTN_PAD_SP 4

#include <cstdint>

typedef enum{

    INC_TIME,
    DEC_TIME,
    TIME_TICK,
    START_PAUSE,
    ABRT,
/*Internal activity signals*/
    ENTRY,
    EXIT

}protimer_signal_t;

typedef enum{
    EVENT_HANDLED,
    EVENT_IGNORED,
    EVENT_TRANSITION
}event_status_t;

typedef enum{

    IDLE,
    TIME_SET,
    COUNT_DOWN,
    PAUSE,
    STAT

}protimer_state_t;

typedef struct{

    uint32_t curr_time;
    uint32_t elapsed_time;
    uint32_t pro_time;
    protimer_state_t active_state;

}protimer_t;

typedef struct{
    uint8_t sig;
}event_t;

typedef struct{
    event_t super;
}protimer_user_event_t;

typedef struct{
    event_t super;
    uint8_t ss;
}protimer_tick_event_t;

void protimer_event_dispatcher(protimer_t *const mobj , event_t *const e);

#endif