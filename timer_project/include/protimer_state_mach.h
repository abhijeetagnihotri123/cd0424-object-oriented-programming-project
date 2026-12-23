#ifndef PROTIMER_STATE_MACH_H
#define PROTIMER_STATE_MACH_H

#include "main.h"
#include <string>

void protimer_init(protimer_t *mobj);
event_status_t protimer_state_machine(protimer_t *const, event_t *const);
event_status_t protimer_state_handler_IDLE(protimer_t *const , event_t const *const);
event_status_t protimer_state_handler_TIME_SET(protimer_t *const , event_t *const);
event_status_t protimer_state_handler_COUNTDOWN(protimer_t *const , event_t *const);
event_status_t protimer_state_handler_PAUSE(protimer_t *const , event_t *const);
event_status_t protimer_state_handler_STAT(protimer_t *const , event_t *const);

void display_time(uint32_t);
void display_message(std::string);
void do_beep(void);
void display_clear(void);

#endif