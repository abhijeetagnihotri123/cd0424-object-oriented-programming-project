#ifndef PROTIMER_STATE_MACH_H
#define PROTIMER_STATE_MACH_H

#include "main.h"

void protimer_init(protimer_t *mobj);
protimer_state_t protimer_state_machine(protimer_t *, event_t *);
protimer_state_t protimer_state_handler_IDLE(protimer_t *mobj , event_t *e);
protimer_state_t protimer_state_handler_IDLE(protimer_t *mobj , event_t *e);

#endif