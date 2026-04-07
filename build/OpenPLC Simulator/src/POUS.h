#ifndef __POUS_H
#define __POUS_H

#include "accessor.h"
#include "iec_std_lib.h"

// PROGRAM MAIN
// Data part
typedef struct {
  // PROGRAM Interface - IN, OUT, IN_OUT variables
  __DECLARE_VAR(BOOL,S1)
  __DECLARE_VAR(BOOL,S2)
  __DECLARE_VAR(BOOL,S3)
  __DECLARE_VAR(BOOL,S4)
  __DECLARE_VAR(BOOL,MOTOR1)
  __DECLARE_VAR(BOOL,MOTOR2_DOWN)
  __DECLARE_VAR(BOOL,MOTOR2_UP)
  __DECLARE_VAR(BOOL,A1)

  // PROGRAM private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,M_RUN)

} MAIN;

void MAIN_init__(MAIN *data__, BOOL retain);
// Code part
void MAIN_body__(MAIN *data__);
#endif //__POUS_H
