/* --- Generated the 21/3/2024 at 21:38 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. feb. 12 22:46:10 CET 2024) --- */
/* --- Command line: /usr/local/bin/heptc -target c -s main -hepts line_follower.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "line_follower.h"

void Line_follower__calculatePID_reset(Line_follower__calculatePID_mem* self) {
  self->v_3 = true;
  self->v = true;
}

void Line_follower__calculatePID_step(float error,
                                      Line_follower__calculatePID_out* _out,
                                      Line_follower__calculatePID_mem* self) {
  
  float v_9;
  float v_8;
  float v_7;
  float v_6;
  float v_5;
  float v_2;
  float p;
  float i;
  float d;
  if (self->v_3) {
    v_5 = 0.000000;
  } else {
    v_5 = self->v_4;
  };
  d = (error-v_5);
  v_9 = (Line_follower__kd*d);
  v_2 = (self->v_1+error);
  if (self->v) {
    i = 0.000000;
  } else {
    i = v_2;
  };
  v_7 = (Line_follower__ki*i);
  p = error;
  v_6 = (Line_follower__kp*p);
  v_8 = (v_6+v_7);
  _out->pidValue = (v_8+v_9);
  self->v_4 = error;
  self->v_3 = false;
  self->v_1 = i;
  self->v = false;;
}

void Line_follower__calculateError1_step(float sen[5],
                                         Line_follower__calculateError1_out* _out) {
  
  float v_20;
  float v_19;
  float v_18;
  float v_17;
  float v_16;
  float v_15;
  float v_14;
  float v_13;
  float v_12;
  float v_11;
  float v_10;
  float v;
  float left_weighted_sum;
  float right_weighted_sum;
  v_19 = 0.400000;
  v_18 = sen[4];
  v_20 = (v_18*v_19);
  v_16 = 0.426000;
  v_15 = sen[3];
  v_17 = (v_15*v_16);
  right_weighted_sum = (v_17+v_20);
  v_13 = 0.300000;
  v_12 = sen[1];
  v = sen[0];
  v_14 = (v_12*v_13);
  v_10 = 0.400000;
  v_11 = (v*v_10);
  left_weighted_sum = (v_11+v_14);
  _out->error = (left_weighted_sum-right_weighted_sum);;
}

void Line_follower__calculateError2_step(float sen[5],
                                         Line_follower__calculateError2_out* _out) {
  
  float v_31;
  float v_30;
  float v_29;
  float v_28;
  float v_27;
  float v_26;
  float v_25;
  float v_24;
  float v_23;
  float v_22;
  float v_21;
  float v;
  float left_weighted_sum;
  float right_weighted_sum;
  v_30 = 0.400000;
  v_29 = sen[4];
  v_31 = (v_29*v_30);
  v_27 = 0.430000;
  v_26 = sen[3];
  v_28 = (v_26*v_27);
  right_weighted_sum = (v_28+v_31);
  v_24 = 0.300000;
  v_23 = sen[1];
  v = sen[0];
  v_25 = (v_23*v_24);
  v_21 = 0.400000;
  v_22 = (v*v_21);
  left_weighted_sum = (v_22+v_25);
  _out->error = (left_weighted_sum-right_weighted_sum);;
}

void Line_follower__calculateMotor_reset(Line_follower__calculateMotor_mem* self) {
  self->pnr = false;
  self->ck = Line_follower__St_Forward;
}

void Line_follower__calculateMotor_step(float pidValue,
                                        Line_follower__calculateMotor_out* _out,
                                        Line_follower__calculateMotor_mem* self) {
  
  int v_46;
  Line_follower__st v_45;
  int v_44;
  Line_follower__st v_43;
  int v_42;
  Line_follower__st v_41;
  int v_40;
  int v_39;
  int v_38;
  int v_37;
  int v_36;
  int v_35;
  int v_34;
  int v_33;
  int v_32;
  int v;
  int v_62;
  Line_follower__st v_61;
  int v_60;
  Line_follower__st v_59;
  int v_58;
  Line_follower__st v_57;
  int v_56;
  int v_55;
  int v_54;
  int v_53;
  int v_52;
  int v_51;
  int v_50;
  int v_49;
  int v_48;
  int v_47;
  int v_76;
  Line_follower__st v_75;
  int v_74;
  Line_follower__st v_73;
  int v_72;
  Line_follower__st v_71;
  int v_70;
  int v_69;
  int v_68;
  int v_67;
  int v_66;
  int v_65;
  int v_64;
  int v_63;
  int v_90;
  Line_follower__st v_89;
  int v_88;
  Line_follower__st v_87;
  int v_86;
  Line_follower__st v_85;
  int v_84;
  int v_83;
  int v_82;
  int v_81;
  int v_80;
  int v_79;
  int v_78;
  int v_77;
  int v_104;
  Line_follower__st v_103;
  int v_102;
  Line_follower__st v_101;
  int v_100;
  Line_follower__st v_99;
  int v_98;
  int v_97;
  int v_96;
  int v_95;
  int v_94;
  int v_93;
  int v_92;
  int v_91;
  int r_St_Hardright;
  Line_follower__st s_St_Hardright;
  int r_St_Hardleft;
  Line_follower__st s_St_Hardleft;
  int r_St_Forwardright;
  Line_follower__st s_St_Forwardright;
  int r_St_Forwardleft;
  Line_follower__st s_St_Forwardleft;
  int r_St_Forward;
  Line_follower__st s_St_Forward;
  int nr_St_Hardright;
  Line_follower__st ns_St_Hardright;
  int diR_St_Hardright;
  int vr_St_Hardright;
  int vl_St_Hardright;
  int nr_St_Hardleft;
  Line_follower__st ns_St_Hardleft;
  int diR_St_Hardleft;
  int vr_St_Hardleft;
  int vl_St_Hardleft;
  int nr_St_Forwardright;
  Line_follower__st ns_St_Forwardright;
  int diR_St_Forwardright;
  int vr_St_Forwardright;
  int vl_St_Forwardright;
  int nr_St_Forwardleft;
  Line_follower__st ns_St_Forwardleft;
  int diR_St_Forwardleft;
  int vr_St_Forwardleft;
  int vl_St_Forwardleft;
  int nr_St_Forward;
  Line_follower__st ns_St_Forward;
  int diR_St_Forward;
  int vr_St_Forward;
  int vl_St_Forward;
  Line_follower__st ck_1;
  Line_follower__st s;
  Line_follower__st ns;
  int r;
  int nr;
  int vl;
  int vr;
  int diR;
  switch (self->ck) {
    case Line_follower__St_Forward:
      v_98 = (pidValue<Line_follower__t_large_neg);
      if (v_98) {
        v_100 = true;
        v_99 = Line_follower__St_Hardright;
      } else {
        v_100 = self->pnr;
        v_99 = Line_follower__St_Forward;
      };
      v_97 = (pidValue>Line_follower__t_large_pos);
      if (v_97) {
        v_102 = true;
        v_101 = Line_follower__St_Hardleft;
      } else {
        v_102 = v_100;
        v_101 = v_99;
      };
      v_95 = (pidValue>Line_follower__t_large_neg);
      v_94 = (pidValue<Line_follower__t_small_neg);
      v_96 = (v_94&&v_95);
      if (v_96) {
        v_104 = true;
        v_103 = Line_follower__St_Forwardright;
      } else {
        v_104 = v_102;
        v_103 = v_101;
      };
      v_92 = (pidValue<Line_follower__t_large_pos);
      v_91 = (pidValue>Line_follower__t_small_pos);
      v_93 = (v_91&&v_92);
      if (v_93) {
        r_St_Forward = true;
        s_St_Forward = Line_follower__St_Forwardleft;
      } else {
        r_St_Forward = v_104;
        s_St_Forward = v_103;
      };
      s = s_St_Forward;
      r = r_St_Forward;
      break;
    case Line_follower__St_Forwardleft:
      v_84 = (pidValue<Line_follower__t_large_neg);
      if (v_84) {
        v_86 = true;
        v_85 = Line_follower__St_Hardright;
      } else {
        v_86 = self->pnr;
        v_85 = Line_follower__St_Forwardleft;
      };
      v_83 = (pidValue>Line_follower__t_large_pos);
      if (v_83) {
        v_88 = true;
        v_87 = Line_follower__St_Hardleft;
      } else {
        v_88 = v_86;
        v_87 = v_85;
      };
      v_81 = (pidValue>Line_follower__t_large_neg);
      v_80 = (pidValue<Line_follower__t_small_neg);
      v_82 = (v_80&&v_81);
      if (v_82) {
        v_90 = true;
        v_89 = Line_follower__St_Forwardright;
      } else {
        v_90 = v_88;
        v_89 = v_87;
      };
      v_78 = (pidValue<Line_follower__t_small_pos);
      v_77 = (pidValue>Line_follower__t_small_neg);
      v_79 = (v_77&&v_78);
      if (v_79) {
        r_St_Forwardleft = true;
        s_St_Forwardleft = Line_follower__St_Forward;
      } else {
        r_St_Forwardleft = v_90;
        s_St_Forwardleft = v_89;
      };
      s = s_St_Forwardleft;
      r = r_St_Forwardleft;
      break;
    case Line_follower__St_Forwardright:
      v_70 = (pidValue<Line_follower__t_large_neg);
      if (v_70) {
        v_72 = true;
        v_71 = Line_follower__St_Hardright;
      } else {
        v_72 = self->pnr;
        v_71 = Line_follower__St_Forwardright;
      };
      v_69 = (pidValue>Line_follower__t_large_pos);
      if (v_69) {
        v_74 = true;
        v_73 = Line_follower__St_Hardleft;
      } else {
        v_74 = v_72;
        v_73 = v_71;
      };
      v_67 = (pidValue<Line_follower__t_large_pos);
      v_66 = (pidValue>Line_follower__t_small_pos);
      v_68 = (v_66&&v_67);
      if (v_68) {
        v_76 = true;
        v_75 = Line_follower__St_Forwardleft;
      } else {
        v_76 = v_74;
        v_75 = v_73;
      };
      v_64 = (pidValue<Line_follower__t_small_pos);
      v_63 = (pidValue>Line_follower__t_small_neg);
      v_65 = (v_63&&v_64);
      if (v_65) {
        r_St_Forwardright = true;
        s_St_Forwardright = Line_follower__St_Forward;
      } else {
        r_St_Forwardright = v_76;
        s_St_Forwardright = v_75;
      };
      s = s_St_Forwardright;
      r = r_St_Forwardright;
      break;
    case Line_follower__St_Hardleft:
      v_56 = (pidValue<Line_follower__t_large_neg);
      if (v_56) {
        v_58 = true;
        v_57 = Line_follower__St_Hardright;
      } else {
        v_58 = self->pnr;
        v_57 = Line_follower__St_Hardleft;
      };
      v_54 = (pidValue>Line_follower__t_large_neg);
      v_53 = (pidValue<Line_follower__t_small_neg);
      v_55 = (v_53&&v_54);
      if (v_55) {
        v_60 = true;
        v_59 = Line_follower__St_Forwardright;
      } else {
        v_60 = v_58;
        v_59 = v_57;
      };
      v_51 = (pidValue<Line_follower__t_large_pos);
      v_50 = (pidValue>Line_follower__t_small_pos);
      v_52 = (v_50&&v_51);
      if (v_52) {
        v_62 = true;
        v_61 = Line_follower__St_Forwardleft;
      } else {
        v_62 = v_60;
        v_61 = v_59;
      };
      v_48 = (pidValue<Line_follower__t_small_pos);
      v_47 = (pidValue>Line_follower__t_small_neg);
      v_49 = (v_47&&v_48);
      if (v_49) {
        r_St_Hardleft = true;
        s_St_Hardleft = Line_follower__St_Forward;
      } else {
        r_St_Hardleft = v_62;
        s_St_Hardleft = v_61;
      };
      s = s_St_Hardleft;
      r = r_St_Hardleft;
      break;
    case Line_follower__St_Hardright:
      v_40 = (pidValue>Line_follower__t_large_pos);
      if (v_40) {
        v_42 = true;
        v_41 = Line_follower__St_Hardleft;
      } else {
        v_42 = self->pnr;
        v_41 = Line_follower__St_Hardright;
      };
      v_38 = (pidValue>Line_follower__t_large_neg);
      v_37 = (pidValue<Line_follower__t_small_neg);
      v_39 = (v_37&&v_38);
      if (v_39) {
        v_44 = true;
        v_43 = Line_follower__St_Forwardright;
      } else {
        v_44 = v_42;
        v_43 = v_41;
      };
      v_35 = (pidValue<Line_follower__t_large_pos);
      v_34 = (pidValue>Line_follower__t_small_pos);
      v_36 = (v_34&&v_35);
      if (v_36) {
        v_46 = true;
        v_45 = Line_follower__St_Forwardleft;
      } else {
        v_46 = v_44;
        v_45 = v_43;
      };
      v_32 = (pidValue<Line_follower__t_small_pos);
      v = (pidValue>Line_follower__t_small_neg);
      v_33 = (v&&v_32);
      if (v_33) {
        r_St_Hardright = true;
        s_St_Hardright = Line_follower__St_Forward;
      } else {
        r_St_Hardright = v_46;
        s_St_Hardright = v_45;
      };
      s = s_St_Hardright;
      r = r_St_Hardright;
      break;
    default:
      break;
  };
  ck_1 = s;
  switch (ck_1) {
    case Line_follower__St_Forward:
      diR_St_Forward = 0;
      vr_St_Forward = 40;
      vl_St_Forward = 40;
      nr_St_Forward = false;
      ns_St_Forward = Line_follower__St_Forward;
      vl = vl_St_Forward;
      vr = vr_St_Forward;
      diR = diR_St_Forward;
      ns = ns_St_Forward;
      nr = nr_St_Forward;
      break;
    case Line_follower__St_Forwardleft:
      diR_St_Forwardleft = 0;
      vr_St_Forwardleft = 40;
      vl_St_Forwardleft = 0;
      nr_St_Forwardleft = false;
      ns_St_Forwardleft = Line_follower__St_Forwardleft;
      vl = vl_St_Forwardleft;
      vr = vr_St_Forwardleft;
      diR = diR_St_Forwardleft;
      ns = ns_St_Forwardleft;
      nr = nr_St_Forwardleft;
      break;
    case Line_follower__St_Forwardright:
      diR_St_Forwardright = 0;
      vr_St_Forwardright = 0;
      vl_St_Forwardright = 40;
      nr_St_Forwardright = false;
      ns_St_Forwardright = Line_follower__St_Forwardright;
      vl = vl_St_Forwardright;
      vr = vr_St_Forwardright;
      diR = diR_St_Forwardright;
      ns = ns_St_Forwardright;
      nr = nr_St_Forwardright;
      break;
    case Line_follower__St_Hardleft:
      diR_St_Hardleft = 1;
      vr_St_Hardleft = 150;
      vl_St_Hardleft = 130;
      nr_St_Hardleft = false;
      ns_St_Hardleft = Line_follower__St_Hardleft;
      vl = vl_St_Hardleft;
      vr = vr_St_Hardleft;
      diR = diR_St_Hardleft;
      ns = ns_St_Hardleft;
      nr = nr_St_Hardleft;
      break;
    case Line_follower__St_Hardright:
      diR_St_Hardright = 2;
      vr_St_Hardright = 130;
      vl_St_Hardright = 150;
      nr_St_Hardright = false;
      ns_St_Hardright = Line_follower__St_Hardright;
      vl = vl_St_Hardright;
      vr = vr_St_Hardright;
      diR = diR_St_Hardright;
      ns = ns_St_Hardright;
      nr = nr_St_Hardright;
      break;
    default:
      break;
  };
  _out->dir = diR;
  _out->v_r = vr;
  _out->v_l = vl;
  self->diR_1 = diR;
  self->vr_1 = vr;
  self->vl_1 = vl;
  self->pnr = nr;
  self->ck = ns;;
}

void Line_follower__check_step(float sen[5], Line_follower__check_out* _out) {
  
  int v_114;
  int v_113;
  float v_112;
  int v_111;
  int v_110;
  float v_109;
  int v_108;
  int v_107;
  float v_106;
  int v_105;
  float v;
  v_112 = sen[4];
  v_113 = (v_112>900.000000);
  v_109 = sen[2];
  v_110 = (v_109<680.000000);
  v_106 = sen[1];
  v = sen[0];
  v_107 = (v_106>900.000000);
  v_105 = (v>900.000000);
  v_108 = (v_105&&v_107);
  v_111 = (v_108&&v_110);
  v_114 = (v_111&&v_113);
  if (v_114) {
    _out->lineswitch = true;
  } else {
    _out->lineswitch = false;
  };;
}

void Line_follower__main_reset(Line_follower__main_mem* self) {
  Line_follower__calculatePID_reset(&self->calculatePID);
  Line_follower__calculateMotor_reset(&self->calculateMotor);
  self->pnr = false;
  self->ck = Line_follower__St_1_Whiteline;
}

void Line_follower__main_step(int sen0, int sen1, int sen2, int sen3,
                              int sen4, Line_follower__main_out* _out,
                              Line_follower__main_mem* self) {
  Line_follower__calculateMotor_out Line_follower__calculateMotor_out_st;
  Mc_ext__float_of_int_out Mc_ext__float_of_int_out_st;
  Line_follower__calculatePID_out Line_follower__calculatePID_out_st;
  Line_follower__check_out Line_follower__check_out_st;
  Line_follower__calculateError1_out Line_follower__calculateError1_out_st;
  Line_follower__calculateError2_out Line_follower__calculateError2_out_st;
  
  int v_119;
  int r_St_1_Blackline;
  Line_follower__st_1 s_St_1_Blackline;
  int r_St_1_Whiteline;
  Line_follower__st_1 s_St_1_Whiteline;
  int nr_St_1_Blackline;
  Line_follower__st_1 ns_St_1_Blackline;
  float error_St_1_Blackline;
  int nr_St_1_Whiteline;
  Line_follower__st_1 ns_St_1_Whiteline;
  float error_St_1_Whiteline;
  Line_follower__st_1 ck_2;
  float v_118;
  float v_117;
  float v_116;
  float v_115;
  float v;
  Line_follower__st_1 s;
  Line_follower__st_1 ns;
  int r;
  int nr;
  float sen[5];
  float error;
  int change;
  Mc_ext__float_of_int_step(sen4, &Mc_ext__float_of_int_out_st);
  v_118 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen3, &Mc_ext__float_of_int_out_st);
  v_117 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen2, &Mc_ext__float_of_int_out_st);
  v_116 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen1, &Mc_ext__float_of_int_out_st);
  v_115 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen0, &Mc_ext__float_of_int_out_st);
  v = Mc_ext__float_of_int_out_st.o;
  sen[0] = v;
  sen[1] = v_115;
  sen[2] = v_116;
  sen[3] = v_117;
  sen[4] = v_118;
  Line_follower__check_step(sen, &Line_follower__check_out_st);
  change = Line_follower__check_out_st.lineswitch;
  switch (self->ck) {
    case Line_follower__St_1_Whiteline:
      if (change) {
        r_St_1_Whiteline = true;
        s_St_1_Whiteline = Line_follower__St_1_Blackline;
      } else {
        r_St_1_Whiteline = self->pnr;
        s_St_1_Whiteline = Line_follower__St_1_Whiteline;
      };
      s = s_St_1_Whiteline;
      r = r_St_1_Whiteline;
      break;
    case Line_follower__St_1_Blackline:
      v_119 = !(change);
      if (v_119) {
        r_St_1_Blackline = true;
        s_St_1_Blackline = Line_follower__St_1_Blackline;
      } else {
        r_St_1_Blackline = self->pnr;
        s_St_1_Blackline = Line_follower__St_1_Blackline;
      };
      s = s_St_1_Blackline;
      r = r_St_1_Blackline;
      break;
    default:
      break;
  };
  ck_2 = s;
  switch (ck_2) {
    case Line_follower__St_1_Whiteline:
      Line_follower__calculateError1_step(sen,
                                          &Line_follower__calculateError1_out_st);
      error_St_1_Whiteline = Line_follower__calculateError1_out_st.error;
      nr_St_1_Whiteline = false;
      ns_St_1_Whiteline = Line_follower__St_1_Whiteline;
      error = error_St_1_Whiteline;
      ns = ns_St_1_Whiteline;
      nr = nr_St_1_Whiteline;
      break;
    case Line_follower__St_1_Blackline:
      Line_follower__calculateError2_step(sen,
                                          &Line_follower__calculateError2_out_st);
      error_St_1_Blackline = Line_follower__calculateError2_out_st.error;
      nr_St_1_Blackline = false;
      ns_St_1_Blackline = Line_follower__St_1_Blackline;
      error = error_St_1_Blackline;
      ns = ns_St_1_Blackline;
      nr = nr_St_1_Blackline;
      break;
    default:
      break;
  };
  Line_follower__calculatePID_step(error,
                                   &Line_follower__calculatePID_out_st,
                                   &self->calculatePID);
  _out->pidValue = Line_follower__calculatePID_out_st.pidValue;
  Line_follower__calculateMotor_step(_out->pidValue,
                                     &Line_follower__calculateMotor_out_st,
                                     &self->calculateMotor);
  _out->v_l = Line_follower__calculateMotor_out_st.v_l;
  _out->v_r = Line_follower__calculateMotor_out_st.v_r;
  _out->dir = Line_follower__calculateMotor_out_st.dir;
  self->pnr = nr;
  self->ck = ns;;
}

