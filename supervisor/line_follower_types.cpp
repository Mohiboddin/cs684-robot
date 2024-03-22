/* --- Generated the 22/3/2024 at 23:17 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. feb. 12 22:46:10 CET 2024) --- */
/* --- Command line: /usr/local/bin/heptc -target c -s main -hepts line_follower.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "line_follower_types.h"

Line_follower__st_2 Line_follower__st_2_of_string(char* s) {
  if ((strcmp(s, "St_2_Whiteline")==0)) {
    return Line_follower__St_2_Whiteline;
  };
  if ((strcmp(s, "St_2_Blackline")==0)) {
    return Line_follower__St_2_Blackline;
  };
}

char* string_of_Line_follower__st_2(Line_follower__st_2 x, char* buf) {
  switch (x) {
    case Line_follower__St_2_Whiteline:
      strcpy(buf, "St_2_Whiteline");
      break;
    case Line_follower__St_2_Blackline:
      strcpy(buf, "St_2_Blackline");
      break;
    default:
      break;
  };
  return buf;
}

Line_follower__st_1 Line_follower__st_1_of_string(char* s) {
  if ((strcmp(s, "St_1_Hardright")==0)) {
    return Line_follower__St_1_Hardright;
  };
  if ((strcmp(s, "St_1_Hardleft")==0)) {
    return Line_follower__St_1_Hardleft;
  };
  if ((strcmp(s, "St_1_Forwardright")==0)) {
    return Line_follower__St_1_Forwardright;
  };
  if ((strcmp(s, "St_1_Forwardleft")==0)) {
    return Line_follower__St_1_Forwardleft;
  };
  if ((strcmp(s, "St_1_Forward")==0)) {
    return Line_follower__St_1_Forward;
  };
}

char* string_of_Line_follower__st_1(Line_follower__st_1 x, char* buf) {
  switch (x) {
    case Line_follower__St_1_Hardright:
      strcpy(buf, "St_1_Hardright");
      break;
    case Line_follower__St_1_Hardleft:
      strcpy(buf, "St_1_Hardleft");
      break;
    case Line_follower__St_1_Forwardright:
      strcpy(buf, "St_1_Forwardright");
      break;
    case Line_follower__St_1_Forwardleft:
      strcpy(buf, "St_1_Forwardleft");
      break;
    case Line_follower__St_1_Forward:
      strcpy(buf, "St_1_Forward");
      break;
    default:
      break;
  };
  return buf;
}

Line_follower__st Line_follower__st_of_string(char* s) {
  if ((strcmp(s, "St_Hardright")==0)) {
    return Line_follower__St_Hardright;
  };
  if ((strcmp(s, "St_Hardleft")==0)) {
    return Line_follower__St_Hardleft;
  };
  if ((strcmp(s, "St_Forwardright")==0)) {
    return Line_follower__St_Forwardright;
  };
  if ((strcmp(s, "St_Forwardleft")==0)) {
    return Line_follower__St_Forwardleft;
  };
  if ((strcmp(s, "St_Forward")==0)) {
    return Line_follower__St_Forward;
  };
}

char* string_of_Line_follower__st(Line_follower__st x, char* buf) {
  switch (x) {
    case Line_follower__St_Hardright:
      strcpy(buf, "St_Hardright");
      break;
    case Line_follower__St_Hardleft:
      strcpy(buf, "St_Hardleft");
      break;
    case Line_follower__St_Forwardright:
      strcpy(buf, "St_Forwardright");
      break;
    case Line_follower__St_Forwardleft:
      strcpy(buf, "St_Forwardleft");
      break;
    case Line_follower__St_Forward:
      strcpy(buf, "St_Forward");
      break;
    default:
      break;
  };
  return buf;
}

