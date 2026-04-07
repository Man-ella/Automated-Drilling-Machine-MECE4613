#include "POUS.h"
#include "Config0.h"

void MAIN_init__(MAIN *data__, BOOL retain) {
  __INIT_VAR(data__->S1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->S2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->S3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->S4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->MOTOR1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->MOTOR2_DOWN,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->MOTOR2_UP,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->A1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M_RUN,__BOOL_LITERAL(FALSE),retain)
}

// Code part
void MAIN_body__(MAIN *data__) {
  // Initialise TEMP variables

  __SET_VAR(data__->,M_RUN,,(__GET_VAR(data__->S1,) || (!(__GET_VAR(data__->S4,)) && __GET_VAR(data__->M_RUN,))));
  __SET_VAR(data__->,A1,,__GET_VAR(data__->M_RUN,));
  __SET_VAR(data__->,MOTOR2_DOWN,,(!(__GET_VAR(data__->S2,)) && __GET_VAR(data__->M_RUN,)));
  __SET_VAR(data__->,MOTOR1,,((!(__GET_VAR(data__->S2,)) && __GET_VAR(data__->S3,)) && __GET_VAR(data__->M_RUN,)));
  __SET_VAR(data__->,MOTOR2_UP,,((!(__GET_VAR(data__->S4,)) && __GET_VAR(data__->S2,)) && __GET_VAR(data__->M_RUN,)));

  goto __end;

__end:
  return;
} // MAIN_body__() 





