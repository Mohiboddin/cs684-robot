/* --- Generated the 21/3/2024 at 21:38 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. feb. 12 22:46:10 CET 2024) --- */
/* --- Command line: /usr/local/bin/heptc -target c -s main -hepts line_follower.ept --- */

#ifndef LINE_FOLLOWER_H
#define LINE_FOLLOWER_H

#include "line_follower_types.h"
#include "mc_ext.h"
typedef struct Line_follower__calculatePID_mem {
  float v_4;
  int v_3;
  float v_1;
  int v;
} Line_follower__calculatePID_mem;

typedef struct Line_follower__calculatePID_out {
  float pidValue;
} Line_follower__calculatePID_out;

void Line_follower__calculatePID_reset(Line_follower__calculatePID_mem* self);

void Line_follower__calculatePID_step(float error,
                                      Line_follower__calculatePID_out* _out,
                                      Line_follower__calculatePID_mem* self);

typedef struct Line_follower__calculateError1_out {
  float error;
} Line_follower__calculateError1_out;

void Line_follower__calculateError1_step(float sen[5],
                                         Line_follower__calculateError1_out* _out);

typedef struct Line_follower__calculateError2_out {
  float error;
} Line_follower__calculateError2_out;

void Line_follower__calculateError2_step(float sen[5],
                                         Line_follower__calculateError2_out* _out);

typedef struct Line_follower__calculateMotor_mem {
  Line_follower__st ck;
  int pnr;
  int diR_1;
  int vr_1;
  int vl_1;
} Line_follower__calculateMotor_mem;

typedef struct Line_follower__calculateMotor_out {
  int v_l;
  int v_r;
  int dir;
} Line_follower__calculateMotor_out;

void Line_follower__calculateMotor_reset(Line_follower__calculateMotor_mem* self);

void Line_follower__calculateMotor_step(float pidValue,
                                        Line_follower__calculateMotor_out* _out,
                                        Line_follower__calculateMotor_mem* self);

typedef struct Line_follower__check_out {
  int lineswitch;
} Line_follower__check_out;

void Line_follower__check_step(float sen[5], Line_follower__check_out* _out);

typedef struct Line_follower__main_mem {
  Line_follower__st_1 ck;
  int pnr;
  Line_follower__calculateMotor_mem calculateMotor;
  Line_follower__calculatePID_mem calculatePID;
} Line_follower__main_mem;

typedef struct Line_follower__main_out {
  int v_l;
  int v_r;
  int dir;
  float pidValue;
} Line_follower__main_out;

void Line_follower__main_reset(Line_follower__main_mem* self);

void Line_follower__main_step(int sen0, int sen1, int sen2, int sen3,
                              int sen4, Line_follower__main_out* _out,
                              Line_follower__main_mem* self);

#endif // LINE_FOLLOWER_H
