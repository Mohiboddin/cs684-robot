/* --- Generated the 22/3/2024 at 23:17 --- */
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

void Line_follower__calculateError_step(float sen[5], float weights[4],
                                        Line_follower__calculateError_out* _out) {
  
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
  v_19 = weights[3];
  v_18 = sen[4];
  v_20 = (v_18*v_19);
  v_16 = weights[2];
  v_15 = sen[3];
  v_17 = (v_15*v_16);
  right_weighted_sum = (v_17+v_20);
  v_13 = weights[1];
  v_10 = weights[0];
  v_12 = sen[1];
  v = sen[0];
  v_14 = (v_12*v_13);
  v_11 = (v*v_10);
  left_weighted_sum = (v_11+v_14);
  _out->error = (left_weighted_sum-right_weighted_sum);;
}

void Line_follower__calculateMotor1_reset(Line_follower__calculateMotor1_mem* self) {
  self->pnr = false;
  self->ck = Line_follower__St_Forward;
}

void Line_follower__calculateMotor1_step(float pidValue,
                                         Line_follower__calculateMotor1_out* _out,
                                         Line_follower__calculateMotor1_mem* self) {
  
  int v_35;
  Line_follower__st v_34;
  int v_33;
  Line_follower__st v_32;
  int v_31;
  Line_follower__st v_30;
  int v_29;
  int v_28;
  int v_27;
  int v_26;
  int v_25;
  int v_24;
  int v_23;
  int v_22;
  int v_21;
  int v;
  int v_51;
  Line_follower__st v_50;
  int v_49;
  Line_follower__st v_48;
  int v_47;
  Line_follower__st v_46;
  int v_45;
  int v_44;
  int v_43;
  int v_42;
  int v_41;
  int v_40;
  int v_39;
  int v_38;
  int v_37;
  int v_36;
  int v_65;
  Line_follower__st v_64;
  int v_63;
  Line_follower__st v_62;
  int v_61;
  Line_follower__st v_60;
  int v_59;
  int v_58;
  int v_57;
  int v_56;
  int v_55;
  int v_54;
  int v_53;
  int v_52;
  int v_79;
  Line_follower__st v_78;
  int v_77;
  Line_follower__st v_76;
  int v_75;
  Line_follower__st v_74;
  int v_73;
  int v_72;
  int v_71;
  int v_70;
  int v_69;
  int v_68;
  int v_67;
  int v_66;
  int v_93;
  Line_follower__st v_92;
  int v_91;
  Line_follower__st v_90;
  int v_89;
  Line_follower__st v_88;
  int v_87;
  int v_86;
  int v_85;
  int v_84;
  int v_83;
  int v_82;
  int v_81;
  int v_80;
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
  int delay_Time_Internal_St_Hardright;
  int nr_St_Hardleft;
  Line_follower__st ns_St_Hardleft;
  int diR_St_Hardleft;
  int vr_St_Hardleft;
  int vl_St_Hardleft;
  int delay_Time_Internal_St_Hardleft;
  int nr_St_Forwardright;
  Line_follower__st ns_St_Forwardright;
  int diR_St_Forwardright;
  int vr_St_Forwardright;
  int vl_St_Forwardright;
  int delay_Time_Internal_St_Forwardright;
  int nr_St_Forwardleft;
  Line_follower__st ns_St_Forwardleft;
  int diR_St_Forwardleft;
  int vr_St_Forwardleft;
  int vl_St_Forwardleft;
  int delay_Time_Internal_St_Forwardleft;
  int nr_St_Forward;
  Line_follower__st ns_St_Forward;
  int diR_St_Forward;
  int vr_St_Forward;
  int vl_St_Forward;
  int delay_Time_Internal_St_Forward;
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
      v_87 = (pidValue<Line_follower__t_large_neg);
      if (v_87) {
        v_89 = true;
        v_88 = Line_follower__St_Hardright;
      } else {
        v_89 = self->pnr;
        v_88 = Line_follower__St_Forward;
      };
      v_86 = (pidValue>Line_follower__t_large_pos);
      if (v_86) {
        v_91 = true;
        v_90 = Line_follower__St_Hardleft;
      } else {
        v_91 = v_89;
        v_90 = v_88;
      };
      v_84 = (pidValue>Line_follower__t_large_neg);
      v_83 = (pidValue<Line_follower__t_small_neg);
      v_85 = (v_83&&v_84);
      if (v_85) {
        v_93 = true;
        v_92 = Line_follower__St_Forwardright;
      } else {
        v_93 = v_91;
        v_92 = v_90;
      };
      v_81 = (pidValue<Line_follower__t_large_pos);
      v_80 = (pidValue>Line_follower__t_small_pos);
      v_82 = (v_80&&v_81);
      if (v_82) {
        r_St_Forward = true;
        s_St_Forward = Line_follower__St_Forwardleft;
      } else {
        r_St_Forward = v_93;
        s_St_Forward = v_92;
      };
      s = s_St_Forward;
      r = r_St_Forward;
      break;
    case Line_follower__St_Forwardleft:
      v_73 = (pidValue<Line_follower__t_large_neg);
      if (v_73) {
        v_75 = true;
        v_74 = Line_follower__St_Hardright;
      } else {
        v_75 = self->pnr;
        v_74 = Line_follower__St_Forwardleft;
      };
      v_72 = (pidValue>Line_follower__t_large_pos);
      if (v_72) {
        v_77 = true;
        v_76 = Line_follower__St_Hardleft;
      } else {
        v_77 = v_75;
        v_76 = v_74;
      };
      v_70 = (pidValue>Line_follower__t_large_neg);
      v_69 = (pidValue<Line_follower__t_small_neg);
      v_71 = (v_69&&v_70);
      if (v_71) {
        v_79 = true;
        v_78 = Line_follower__St_Forwardright;
      } else {
        v_79 = v_77;
        v_78 = v_76;
      };
      v_67 = (pidValue<Line_follower__t_small_pos);
      v_66 = (pidValue>Line_follower__t_small_neg);
      v_68 = (v_66&&v_67);
      if (v_68) {
        r_St_Forwardleft = true;
        s_St_Forwardleft = Line_follower__St_Forward;
      } else {
        r_St_Forwardleft = v_79;
        s_St_Forwardleft = v_78;
      };
      s = s_St_Forwardleft;
      r = r_St_Forwardleft;
      break;
    case Line_follower__St_Forwardright:
      v_59 = (pidValue<Line_follower__t_large_neg);
      if (v_59) {
        v_61 = true;
        v_60 = Line_follower__St_Hardright;
      } else {
        v_61 = self->pnr;
        v_60 = Line_follower__St_Forwardright;
      };
      v_58 = (pidValue>Line_follower__t_large_pos);
      if (v_58) {
        v_63 = true;
        v_62 = Line_follower__St_Hardleft;
      } else {
        v_63 = v_61;
        v_62 = v_60;
      };
      v_56 = (pidValue<Line_follower__t_large_pos);
      v_55 = (pidValue>Line_follower__t_small_pos);
      v_57 = (v_55&&v_56);
      if (v_57) {
        v_65 = true;
        v_64 = Line_follower__St_Forwardleft;
      } else {
        v_65 = v_63;
        v_64 = v_62;
      };
      v_53 = (pidValue<Line_follower__t_small_pos);
      v_52 = (pidValue>Line_follower__t_small_neg);
      v_54 = (v_52&&v_53);
      if (v_54) {
        r_St_Forwardright = true;
        s_St_Forwardright = Line_follower__St_Forward;
      } else {
        r_St_Forwardright = v_65;
        s_St_Forwardright = v_64;
      };
      s = s_St_Forwardright;
      r = r_St_Forwardright;
      break;
    case Line_follower__St_Hardleft:
      v_45 = (pidValue<Line_follower__t_large_neg);
      if (v_45) {
        v_47 = true;
        v_46 = Line_follower__St_Hardright;
      } else {
        v_47 = self->pnr;
        v_46 = Line_follower__St_Hardleft;
      };
      v_43 = (pidValue>Line_follower__t_large_neg);
      v_42 = (pidValue<Line_follower__t_small_neg);
      v_44 = (v_42&&v_43);
      if (v_44) {
        v_49 = true;
        v_48 = Line_follower__St_Forwardright;
      } else {
        v_49 = v_47;
        v_48 = v_46;
      };
      v_40 = (pidValue<Line_follower__t_large_pos);
      v_39 = (pidValue>Line_follower__t_small_pos);
      v_41 = (v_39&&v_40);
      if (v_41) {
        v_51 = true;
        v_50 = Line_follower__St_Forwardleft;
      } else {
        v_51 = v_49;
        v_50 = v_48;
      };
      v_37 = (pidValue<Line_follower__t_small_pos);
      v_36 = (pidValue>Line_follower__t_small_neg);
      v_38 = (v_36&&v_37);
      if (v_38) {
        r_St_Hardleft = true;
        s_St_Hardleft = Line_follower__St_Forward;
      } else {
        r_St_Hardleft = v_51;
        s_St_Hardleft = v_50;
      };
      s = s_St_Hardleft;
      r = r_St_Hardleft;
      break;
    case Line_follower__St_Hardright:
      v_29 = (pidValue>Line_follower__t_large_pos);
      if (v_29) {
        v_31 = true;
        v_30 = Line_follower__St_Hardleft;
      } else {
        v_31 = self->pnr;
        v_30 = Line_follower__St_Hardright;
      };
      v_27 = (pidValue>Line_follower__t_large_neg);
      v_26 = (pidValue<Line_follower__t_small_neg);
      v_28 = (v_26&&v_27);
      if (v_28) {
        v_33 = true;
        v_32 = Line_follower__St_Forwardright;
      } else {
        v_33 = v_31;
        v_32 = v_30;
      };
      v_24 = (pidValue<Line_follower__t_large_pos);
      v_23 = (pidValue>Line_follower__t_small_pos);
      v_25 = (v_23&&v_24);
      if (v_25) {
        v_35 = true;
        v_34 = Line_follower__St_Forwardleft;
      } else {
        v_35 = v_33;
        v_34 = v_32;
      };
      v_21 = (pidValue<Line_follower__t_small_pos);
      v = (pidValue>Line_follower__t_small_neg);
      v_22 = (v&&v_21);
      if (v_22) {
        r_St_Hardright = true;
        s_St_Hardright = Line_follower__St_Forward;
      } else {
        r_St_Hardright = v_35;
        s_St_Hardright = v_34;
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
      delay_Time_Internal_St_Forward = 0;
      diR_St_Forward = 0;
      vr_St_Forward = 30;
      vl_St_Forward = 30;
      nr_St_Forward = false;
      ns_St_Forward = Line_follower__St_Forward;
      _out->delay_Time_Internal = delay_Time_Internal_St_Forward;
      vl = vl_St_Forward;
      vr = vr_St_Forward;
      diR = diR_St_Forward;
      ns = ns_St_Forward;
      nr = nr_St_Forward;
      break;
    case Line_follower__St_Forwardleft:
      delay_Time_Internal_St_Forwardleft = 0;
      diR_St_Forwardleft = 0;
      vr_St_Forwardleft = 30;
      vl_St_Forwardleft = 0;
      nr_St_Forwardleft = false;
      ns_St_Forwardleft = Line_follower__St_Forwardleft;
      _out->delay_Time_Internal = delay_Time_Internal_St_Forwardleft;
      vl = vl_St_Forwardleft;
      vr = vr_St_Forwardleft;
      diR = diR_St_Forwardleft;
      ns = ns_St_Forwardleft;
      nr = nr_St_Forwardleft;
      break;
    case Line_follower__St_Forwardright:
      delay_Time_Internal_St_Forwardright = 0;
      diR_St_Forwardright = 0;
      vr_St_Forwardright = 0;
      vl_St_Forwardright = 30;
      nr_St_Forwardright = false;
      ns_St_Forwardright = Line_follower__St_Forwardright;
      _out->delay_Time_Internal = delay_Time_Internal_St_Forwardright;
      vl = vl_St_Forwardright;
      vr = vr_St_Forwardright;
      diR = diR_St_Forwardright;
      ns = ns_St_Forwardright;
      nr = nr_St_Forwardright;
      break;
    case Line_follower__St_Hardleft:
      delay_Time_Internal_St_Hardleft = 0;
      diR_St_Hardleft = 1;
      vr_St_Hardleft = 150;
      vl_St_Hardleft = 130;
      nr_St_Hardleft = false;
      ns_St_Hardleft = Line_follower__St_Hardleft;
      _out->delay_Time_Internal = delay_Time_Internal_St_Hardleft;
      vl = vl_St_Hardleft;
      vr = vr_St_Hardleft;
      diR = diR_St_Hardleft;
      ns = ns_St_Hardleft;
      nr = nr_St_Hardleft;
      break;
    case Line_follower__St_Hardright:
      delay_Time_Internal_St_Hardright = 0;
      diR_St_Hardright = 2;
      vr_St_Hardright = 130;
      vl_St_Hardright = 150;
      nr_St_Hardright = false;
      ns_St_Hardright = Line_follower__St_Hardright;
      _out->delay_Time_Internal = delay_Time_Internal_St_Hardright;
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
  self->diR_2 = diR;
  self->vr_2 = vr;
  self->vl_2 = vl;
  self->pnr = nr;
  self->ck = ns;;
}

void Line_follower__calculateMotor2_reset(Line_follower__calculateMotor2_mem* self) {
  self->pnr = false;
  self->ck = Line_follower__St_1_Forward;
}

void Line_follower__calculateMotor2_step(float pidValue,
                                         Line_follower__calculateMotor2_out* _out,
                                         Line_follower__calculateMotor2_mem* self) {
  
  int v_100;
  Line_follower__st_1 v_99;
  int v_98;
  int v_97;
  int v_96;
  int v_95;
  int v_94;
  int v;
  int v_108;
  Line_follower__st_1 v_107;
  int v_106;
  int v_105;
  int v_104;
  int v_103;
  int v_102;
  int v_101;
  int v_122;
  Line_follower__st_1 v_121;
  int v_120;
  Line_follower__st_1 v_119;
  int v_118;
  Line_follower__st_1 v_117;
  int v_116;
  int v_115;
  int v_114;
  int v_113;
  int v_112;
  int v_111;
  int v_110;
  int v_109;
  int v_136;
  Line_follower__st_1 v_135;
  int v_134;
  Line_follower__st_1 v_133;
  int v_132;
  Line_follower__st_1 v_131;
  int v_130;
  int v_129;
  int v_128;
  int v_127;
  int v_126;
  int v_125;
  int v_124;
  int v_123;
  int v_150;
  Line_follower__st_1 v_149;
  int v_148;
  Line_follower__st_1 v_147;
  int v_146;
  Line_follower__st_1 v_145;
  int v_144;
  int v_143;
  int v_142;
  int v_141;
  int v_140;
  int v_139;
  int v_138;
  int v_137;
  int r_St_1_Hardright;
  Line_follower__st_1 s_St_1_Hardright;
  int r_St_1_Hardleft;
  Line_follower__st_1 s_St_1_Hardleft;
  int r_St_1_Forwardright;
  Line_follower__st_1 s_St_1_Forwardright;
  int r_St_1_Forwardleft;
  Line_follower__st_1 s_St_1_Forwardleft;
  int r_St_1_Forward;
  Line_follower__st_1 s_St_1_Forward;
  int nr_St_1_Hardright;
  Line_follower__st_1 ns_St_1_Hardright;
  int diR_St_1_Hardright;
  int vr_St_1_Hardright;
  int vl_St_1_Hardright;
  int delay_Time_Internal2_St_1_Hardright;
  int nr_St_1_Hardleft;
  Line_follower__st_1 ns_St_1_Hardleft;
  int diR_St_1_Hardleft;
  int vr_St_1_Hardleft;
  int vl_St_1_Hardleft;
  int delay_Time_Internal2_St_1_Hardleft;
  int nr_St_1_Forwardright;
  Line_follower__st_1 ns_St_1_Forwardright;
  int diR_St_1_Forwardright;
  int vr_St_1_Forwardright;
  int vl_St_1_Forwardright;
  int delay_Time_Internal2_St_1_Forwardright;
  int nr_St_1_Forwardleft;
  Line_follower__st_1 ns_St_1_Forwardleft;
  int diR_St_1_Forwardleft;
  int vr_St_1_Forwardleft;
  int vl_St_1_Forwardleft;
  int delay_Time_Internal2_St_1_Forwardleft;
  int nr_St_1_Forward;
  Line_follower__st_1 ns_St_1_Forward;
  int diR_St_1_Forward;
  int vr_St_1_Forward;
  int vl_St_1_Forward;
  int delay_Time_Internal2_St_1_Forward;
  Line_follower__st_1 ck_2;
  Line_follower__st_1 s;
  Line_follower__st_1 ns;
  int r;
  int nr;
  int vl;
  int vr;
  int diR;
  switch (self->ck) {
    case Line_follower__St_1_Forward:
      v_144 = (pidValue<Line_follower__t_large_neg2);
      if (v_144) {
        v_146 = true;
        v_145 = Line_follower__St_1_Hardleft;
      } else {
        v_146 = self->pnr;
        v_145 = Line_follower__St_1_Forward;
      };
      v_143 = (pidValue>Line_follower__t_large_pos2);
      if (v_143) {
        v_148 = true;
        v_147 = Line_follower__St_1_Hardright;
      } else {
        v_148 = v_146;
        v_147 = v_145;
      };
      v_141 = (pidValue>Line_follower__t_large_neg2);
      v_140 = (pidValue<Line_follower__t_small_neg2);
      v_142 = (v_140&&v_141);
      if (v_142) {
        v_150 = true;
        v_149 = Line_follower__St_1_Forwardleft;
      } else {
        v_150 = v_148;
        v_149 = v_147;
      };
      v_138 = (pidValue<Line_follower__t_large_pos2);
      v_137 = (pidValue>Line_follower__t_small_pos2);
      v_139 = (v_137&&v_138);
      if (v_139) {
        r_St_1_Forward = true;
        s_St_1_Forward = Line_follower__St_1_Forwardright;
      } else {
        r_St_1_Forward = v_150;
        s_St_1_Forward = v_149;
      };
      s = s_St_1_Forward;
      r = r_St_1_Forward;
      break;
    case Line_follower__St_1_Forwardleft:
      v_130 = (pidValue>Line_follower__t_large_pos2);
      if (v_130) {
        v_132 = true;
        v_131 = Line_follower__St_1_Hardright;
      } else {
        v_132 = self->pnr;
        v_131 = Line_follower__St_1_Forwardleft;
      };
      v_129 = (pidValue<Line_follower__t_large_neg2);
      if (v_129) {
        v_134 = true;
        v_133 = Line_follower__St_1_Hardleft;
      } else {
        v_134 = v_132;
        v_133 = v_131;
      };
      v_127 = (pidValue<Line_follower__t_large_pos2);
      v_126 = (pidValue>Line_follower__t_small_pos2);
      v_128 = (v_126&&v_127);
      if (v_128) {
        v_136 = true;
        v_135 = Line_follower__St_1_Forwardright;
      } else {
        v_136 = v_134;
        v_135 = v_133;
      };
      v_124 = (pidValue<Line_follower__t_small_pos2);
      v_123 = (pidValue>Line_follower__t_small_neg2);
      v_125 = (v_123&&v_124);
      if (v_125) {
        r_St_1_Forwardleft = true;
        s_St_1_Forwardleft = Line_follower__St_1_Forward;
      } else {
        r_St_1_Forwardleft = v_136;
        s_St_1_Forwardleft = v_135;
      };
      s = s_St_1_Forwardleft;
      r = r_St_1_Forwardleft;
      break;
    case Line_follower__St_1_Forwardright:
      v_116 = (pidValue<Line_follower__t_large_neg2);
      if (v_116) {
        v_118 = true;
        v_117 = Line_follower__St_1_Hardleft;
      } else {
        v_118 = self->pnr;
        v_117 = Line_follower__St_1_Forwardright;
      };
      v_115 = (pidValue>Line_follower__t_large_pos2);
      if (v_115) {
        v_120 = true;
        v_119 = Line_follower__St_1_Hardright;
      } else {
        v_120 = v_118;
        v_119 = v_117;
      };
      v_113 = (pidValue>Line_follower__t_large_neg2);
      v_112 = (pidValue<Line_follower__t_small_neg2);
      v_114 = (v_112&&v_113);
      if (v_114) {
        v_122 = true;
        v_121 = Line_follower__St_1_Forwardleft;
      } else {
        v_122 = v_120;
        v_121 = v_119;
      };
      v_110 = (pidValue<Line_follower__t_small_pos2);
      v_109 = (pidValue>Line_follower__t_small_neg2);
      v_111 = (v_109&&v_110);
      if (v_111) {
        r_St_1_Forwardright = true;
        s_St_1_Forwardright = Line_follower__St_1_Forward;
      } else {
        r_St_1_Forwardright = v_122;
        s_St_1_Forwardright = v_121;
      };
      s = s_St_1_Forwardright;
      r = r_St_1_Forwardright;
      break;
    case Line_follower__St_1_Hardleft:
      v_105 = (pidValue>Line_follower__t_large_neg2);
      v_104 = (pidValue<Line_follower__t_small_neg2);
      v_106 = (v_104&&v_105);
      if (v_106) {
        v_108 = true;
        v_107 = Line_follower__St_1_Forwardleft;
      } else {
        v_108 = self->pnr;
        v_107 = Line_follower__St_1_Hardleft;
      };
      v_102 = (pidValue<Line_follower__t_small_pos2);
      v_101 = (pidValue>Line_follower__t_small_neg2);
      v_103 = (v_101&&v_102);
      if (v_103) {
        r_St_1_Hardleft = true;
        s_St_1_Hardleft = Line_follower__St_1_Forward;
      } else {
        r_St_1_Hardleft = v_108;
        s_St_1_Hardleft = v_107;
      };
      s = s_St_1_Hardleft;
      r = r_St_1_Hardleft;
      break;
    case Line_follower__St_1_Hardright:
      v_97 = (pidValue<Line_follower__t_large_pos2);
      v_96 = (pidValue>Line_follower__t_small_pos2);
      v_98 = (v_96&&v_97);
      if (v_98) {
        v_100 = true;
        v_99 = Line_follower__St_1_Forwardright;
      } else {
        v_100 = self->pnr;
        v_99 = Line_follower__St_1_Hardright;
      };
      v_94 = (pidValue<Line_follower__t_small_pos2);
      v = (pidValue>Line_follower__t_small_neg2);
      v_95 = (v&&v_94);
      if (v_95) {
        r_St_1_Hardright = true;
        s_St_1_Hardright = Line_follower__St_1_Forward;
      } else {
        r_St_1_Hardright = v_100;
        s_St_1_Hardright = v_99;
      };
      s = s_St_1_Hardright;
      r = r_St_1_Hardright;
      break;
    default:
      break;
  };
  ck_2 = s;
  switch (ck_2) {
    case Line_follower__St_1_Forward:
      delay_Time_Internal2_St_1_Forward = 0;
      diR_St_1_Forward = 0;
      vr_St_1_Forward = 30;
      vl_St_1_Forward = 30;
      nr_St_1_Forward = false;
      ns_St_1_Forward = Line_follower__St_1_Forward;
      _out->delay_Time_Internal2 = delay_Time_Internal2_St_1_Forward;
      vl = vl_St_1_Forward;
      vr = vr_St_1_Forward;
      diR = diR_St_1_Forward;
      ns = ns_St_1_Forward;
      nr = nr_St_1_Forward;
      break;
    case Line_follower__St_1_Forwardleft:
      delay_Time_Internal2_St_1_Forwardleft = 0;
      diR_St_1_Forwardleft = 0;
      vr_St_1_Forwardleft = 30;
      vl_St_1_Forwardleft = 0;
      nr_St_1_Forwardleft = false;
      ns_St_1_Forwardleft = Line_follower__St_1_Forwardleft;
      _out->delay_Time_Internal2 = delay_Time_Internal2_St_1_Forwardleft;
      vl = vl_St_1_Forwardleft;
      vr = vr_St_1_Forwardleft;
      diR = diR_St_1_Forwardleft;
      ns = ns_St_1_Forwardleft;
      nr = nr_St_1_Forwardleft;
      break;
    case Line_follower__St_1_Forwardright:
      delay_Time_Internal2_St_1_Forwardright = 0;
      diR_St_1_Forwardright = 0;
      vr_St_1_Forwardright = 0;
      vl_St_1_Forwardright = 30;
      nr_St_1_Forwardright = false;
      ns_St_1_Forwardright = Line_follower__St_1_Forwardright;
      _out->delay_Time_Internal2 = delay_Time_Internal2_St_1_Forwardright;
      vl = vl_St_1_Forwardright;
      vr = vr_St_1_Forwardright;
      diR = diR_St_1_Forwardright;
      ns = ns_St_1_Forwardright;
      nr = nr_St_1_Forwardright;
      break;
    case Line_follower__St_1_Hardleft:
      delay_Time_Internal2_St_1_Hardleft = 1;
      diR_St_1_Hardleft = 0;
      vr_St_1_Hardleft = 30;
      vl_St_1_Hardleft = 0;
      nr_St_1_Hardleft = false;
      ns_St_1_Hardleft = Line_follower__St_1_Hardleft;
      _out->delay_Time_Internal2 = delay_Time_Internal2_St_1_Hardleft;
      vl = vl_St_1_Hardleft;
      vr = vr_St_1_Hardleft;
      diR = diR_St_1_Hardleft;
      ns = ns_St_1_Hardleft;
      nr = nr_St_1_Hardleft;
      break;
    case Line_follower__St_1_Hardright:
      delay_Time_Internal2_St_1_Hardright = 1;
      diR_St_1_Hardright = 0;
      vr_St_1_Hardright = 0;
      vl_St_1_Hardright = 30;
      nr_St_1_Hardright = false;
      ns_St_1_Hardright = Line_follower__St_1_Hardright;
      _out->delay_Time_Internal2 = delay_Time_Internal2_St_1_Hardright;
      vl = vl_St_1_Hardright;
      vr = vr_St_1_Hardright;
      diR = diR_St_1_Hardright;
      ns = ns_St_1_Hardright;
      nr = nr_St_1_Hardright;
      break;
    default:
      break;
  };
  _out->dir = diR;
  _out->v_r = vr;
  _out->v_l = vl;
  self->diR_3 = diR;
  self->vr_3 = vr;
  self->vl_3 = vl;
  self->pnr = nr;
  self->ck = ns;;
}

void Line_follower__check_step(float sen[5], Line_follower__check_out* _out) {
  
  int v_168;
  int v_167;
  float v_166;
  int v_165;
  int v_164;
  float v_163;
  int v_162;
  int v_161;
  float v_160;
  int v_159;
  float v_158;
  int v_157;
  int v_156;
  float v_155;
  int v_154;
  int v_153;
  float v_152;
  int v_151;
  float v;
  v_166 = sen[4];
  v_167 = (v_166<700.000000);
  v_163 = sen[2];
  v_164 = (v_163>900.000000);
  v_160 = sen[1];
  v_161 = (v_160<700.000000);
  v_158 = sen[0];
  v_159 = (v_158<700.000000);
  v_162 = (v_159&&v_161);
  v_165 = (v_162&&v_164);
  v_168 = (v_165&&v_167);
  if (v_168) {
    _out->black_switch = true;
  } else {
    _out->black_switch = false;
  };
  v_155 = sen[4];
  v_156 = (v_155>900.000000);
  v_152 = sen[2];
  v = sen[0];
  v_153 = (v_152<700.000000);
  v_151 = (v>900.000000);
  v_154 = (v_151&&v_153);
  v_157 = (v_154&&v_156);
  if (v_157) {
    _out->white_switch = true;
  } else {
    _out->white_switch = false;
  };;
}

void Line_follower__main_reset(Line_follower__main_mem* self) {
  Line_follower__calculatePID_reset(&self->calculatePID);
  Line_follower__calculateMotor1_reset(&self->calculateMotor1);
  Line_follower__calculateMotor2_reset(&self->calculateMotor2);
  self->pnr = false;
  self->ck = Line_follower__St_2_Whiteline;
}

void Line_follower__main_step(int sen0, int sen1, int sen2, int sen3,
                              int sen4, Line_follower__main_out* _out,
                              Line_follower__main_mem* self) {
  Mc_ext__float_of_int_out Mc_ext__float_of_int_out_st;
  Line_follower__calculatePID_out Line_follower__calculatePID_out_st;
  Line_follower__check_out Line_follower__check_out_st;
  Line_follower__calculateMotor1_out Line_follower__calculateMotor1_out_st;
  Line_follower__calculateMotor2_out Line_follower__calculateMotor2_out_st;
  Line_follower__calculateError_out Line_follower__calculateError_out_st;
  
  int r_St_2_Blackline;
  Line_follower__st_2 s_St_2_Blackline;
  int r_St_2_Whiteline;
  Line_follower__st_2 s_St_2_Whiteline;
  int r_1;
  int r_2;
  int nr_St_2_Blackline;
  Line_follower__st_2 ns_St_2_Blackline;
  float weights_St_2_Blackline[4];
  int delay_Time_St_2_Blackline;
  int beeping_St_2_Blackline;
  int dir_St_2_Blackline;
  int v_r_St_2_Blackline;
  int v_l_St_2_Blackline;
  int nr_St_2_Whiteline;
  Line_follower__st_2 ns_St_2_Whiteline;
  float weights_St_2_Whiteline[4];
  int delay_Time_St_2_Whiteline;
  int beeping_St_2_Whiteline;
  int dir_St_2_Whiteline;
  int v_r_St_2_Whiteline;
  int v_l_St_2_Whiteline;
  Line_follower__st_2 ck_3;
  float v_172;
  float v_171;
  float v_170;
  float v_169;
  float v;
  Line_follower__st_2 s;
  Line_follower__st_2 ns;
  int r;
  int nr;
  float sen[5];
  float weights[4];
  float error;
  int white_switch;
  int black_switch;
  Mc_ext__float_of_int_step(sen4, &Mc_ext__float_of_int_out_st);
  v_172 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen3, &Mc_ext__float_of_int_out_st);
  v_171 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen2, &Mc_ext__float_of_int_out_st);
  v_170 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen1, &Mc_ext__float_of_int_out_st);
  v_169 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen0, &Mc_ext__float_of_int_out_st);
  v = Mc_ext__float_of_int_out_st.o;
  sen[0] = v;
  sen[1] = v_169;
  sen[2] = v_170;
  sen[3] = v_171;
  sen[4] = v_172;
  Line_follower__check_step(sen, &Line_follower__check_out_st);
  white_switch = Line_follower__check_out_st.white_switch;
  black_switch = Line_follower__check_out_st.black_switch;
  switch (self->ck) {
    case Line_follower__St_2_Whiteline:
      if (white_switch) {
        r_St_2_Whiteline = true;
        s_St_2_Whiteline = Line_follower__St_2_Blackline;
      } else {
        r_St_2_Whiteline = self->pnr;
        s_St_2_Whiteline = Line_follower__St_2_Whiteline;
      };
      s = s_St_2_Whiteline;
      r = r_St_2_Whiteline;
      break;
    case Line_follower__St_2_Blackline:
      if (black_switch) {
        r_St_2_Blackline = true;
        s_St_2_Blackline = Line_follower__St_2_Whiteline;
      } else {
        r_St_2_Blackline = self->pnr;
        s_St_2_Blackline = Line_follower__St_2_Blackline;
      };
      s = s_St_2_Blackline;
      r = r_St_2_Blackline;
      break;
    default:
      break;
  };
  ck_3 = s;
  switch (ck_3) {
    case Line_follower__St_2_Whiteline:
      beeping_St_2_Whiteline = false;
      nr_St_2_Whiteline = false;
      ns_St_2_Whiteline = Line_follower__St_2_Whiteline;
      r_2 = r;
      _out->beeping = beeping_St_2_Whiteline;
      ns = ns_St_2_Whiteline;
      nr = nr_St_2_Whiteline;
      weights_St_2_Whiteline[0] = 0.400000;
      weights_St_2_Whiteline[1] = 0.300000;
      weights_St_2_Whiteline[2] = 0.426000;
      weights_St_2_Whiteline[3] = 0.400000;
      {
        int _3;
        for (_3 = 0; _3 < 4; ++_3) {
          weights[_3] = weights_St_2_Whiteline[_3];
        }
      };
      break;
    case Line_follower__St_2_Blackline:
      beeping_St_2_Blackline = true;
      nr_St_2_Blackline = false;
      ns_St_2_Blackline = Line_follower__St_2_Blackline;
      r_1 = r;
      _out->beeping = beeping_St_2_Blackline;
      ns = ns_St_2_Blackline;
      nr = nr_St_2_Blackline;
      weights_St_2_Blackline[0] = 0.350000;
      weights_St_2_Blackline[1] = 0.280000;
      weights_St_2_Blackline[2] = 0.385000;
      weights_St_2_Blackline[3] = 0.350000;
      {
        int _4;
        for (_4 = 0; _4 < 4; ++_4) {
          weights[_4] = weights_St_2_Blackline[_4];
        }
      };
      break;
    default:
      break;
  };
  Line_follower__calculateError_step(sen, weights,
                                     &Line_follower__calculateError_out_st);
  error = Line_follower__calculateError_out_st.error;
  Line_follower__calculatePID_step(error,
                                   &Line_follower__calculatePID_out_st,
                                   &self->calculatePID);
  _out->pidValue = Line_follower__calculatePID_out_st.pidValue;
  switch (ck_3) {
    case Line_follower__St_2_Whiteline:
      if (r_2) {
        Line_follower__calculateMotor1_reset(&self->calculateMotor1);
      };
      Line_follower__calculateMotor1_step(_out->pidValue,
                                          &Line_follower__calculateMotor1_out_st,
                                          &self->calculateMotor1);
      v_l_St_2_Whiteline = Line_follower__calculateMotor1_out_st.v_l;
      v_r_St_2_Whiteline = Line_follower__calculateMotor1_out_st.v_r;
      dir_St_2_Whiteline = Line_follower__calculateMotor1_out_st.dir;
      delay_Time_St_2_Whiteline = Line_follower__calculateMotor1_out_st.delay_Time_Internal;
      _out->v_l = v_l_St_2_Whiteline;
      _out->v_r = v_r_St_2_Whiteline;
      _out->dir = dir_St_2_Whiteline;
      _out->delay_Time = delay_Time_St_2_Whiteline;
      break;
    case Line_follower__St_2_Blackline:
      if (r_1) {
        Line_follower__calculateMotor2_reset(&self->calculateMotor2);
      };
      Line_follower__calculateMotor2_step(_out->pidValue,
                                          &Line_follower__calculateMotor2_out_st,
                                          &self->calculateMotor2);
      v_l_St_2_Blackline = Line_follower__calculateMotor2_out_st.v_l;
      v_r_St_2_Blackline = Line_follower__calculateMotor2_out_st.v_r;
      dir_St_2_Blackline = Line_follower__calculateMotor2_out_st.dir;
      delay_Time_St_2_Blackline = Line_follower__calculateMotor2_out_st.delay_Time_Internal2;
      _out->v_l = v_l_St_2_Blackline;
      _out->v_r = v_r_St_2_Blackline;
      _out->dir = dir_St_2_Blackline;
      _out->delay_Time = delay_Time_St_2_Blackline;
      break;
    default:
      break;
  };
  self->pnr = nr;
  self->ck = ns;;
}

