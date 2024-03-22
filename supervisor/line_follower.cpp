/* --- Generated the 21/3/2024 at 23:12 --- */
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
  v_30 = 0.350000;
  v_29 = sen[4];
  v_31 = (v_29*v_30);
  v_27 = 0.395000;
  v_26 = sen[3];
  v_28 = (v_26*v_27);
  right_weighted_sum = (v_28+v_31);
  v_24 = 0.280000;
  v_23 = sen[1];
  v = sen[0];
  v_25 = (v_23*v_24);
  v_21 = 0.350000;
  v_22 = (v*v_21);
  left_weighted_sum = (v_22+v_25);
  _out->error = (left_weighted_sum-right_weighted_sum);;
}

void Line_follower__calculateMotor1_reset(Line_follower__calculateMotor1_mem* self) {
  self->pnr = false;
  self->ck = Line_follower__St_Forward;
}

void Line_follower__calculateMotor1_step(float pidValue,
                                         Line_follower__calculateMotor1_out* _out,
                                         Line_follower__calculateMotor1_mem* self) {
  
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
      vr_St_Forward = 30;
      vl_St_Forward = 30;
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
      vr_St_Forwardleft = 30;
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
      vl_St_Forwardright = 30;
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
  
  int v_119;
  Line_follower__st_1 v_118;
  int v_117;
  Line_follower__st_1 v_116;
  int v_115;
  Line_follower__st_1 v_114;
  int v_113;
  int v_112;
  int v_111;
  int v_110;
  int v_109;
  int v_108;
  int v_107;
  int v_106;
  int v_105;
  int v;
  int v_135;
  Line_follower__st_1 v_134;
  int v_133;
  Line_follower__st_1 v_132;
  int v_131;
  Line_follower__st_1 v_130;
  int v_129;
  int v_128;
  int v_127;
  int v_126;
  int v_125;
  int v_124;
  int v_123;
  int v_122;
  int v_121;
  int v_120;
  int v_149;
  Line_follower__st_1 v_148;
  int v_147;
  Line_follower__st_1 v_146;
  int v_145;
  Line_follower__st_1 v_144;
  int v_143;
  int v_142;
  int v_141;
  int v_140;
  int v_139;
  int v_138;
  int v_137;
  int v_136;
  int v_163;
  Line_follower__st_1 v_162;
  int v_161;
  Line_follower__st_1 v_160;
  int v_159;
  Line_follower__st_1 v_158;
  int v_157;
  int v_156;
  int v_155;
  int v_154;
  int v_153;
  int v_152;
  int v_151;
  int v_150;
  int v_177;
  Line_follower__st_1 v_176;
  int v_175;
  Line_follower__st_1 v_174;
  int v_173;
  Line_follower__st_1 v_172;
  int v_171;
  int v_170;
  int v_169;
  int v_168;
  int v_167;
  int v_166;
  int v_165;
  int v_164;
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
  int nr_St_1_Hardleft;
  Line_follower__st_1 ns_St_1_Hardleft;
  int diR_St_1_Hardleft;
  int vr_St_1_Hardleft;
  int vl_St_1_Hardleft;
  int nr_St_1_Forwardright;
  Line_follower__st_1 ns_St_1_Forwardright;
  int diR_St_1_Forwardright;
  int vr_St_1_Forwardright;
  int vl_St_1_Forwardright;
  int nr_St_1_Forwardleft;
  Line_follower__st_1 ns_St_1_Forwardleft;
  int diR_St_1_Forwardleft;
  int vr_St_1_Forwardleft;
  int vl_St_1_Forwardleft;
  int nr_St_1_Forward;
  Line_follower__st_1 ns_St_1_Forward;
  int diR_St_1_Forward;
  int vr_St_1_Forward;
  int vl_St_1_Forward;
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
      v_171 = (pidValue<Line_follower__t_large_neg2);
      if (v_171) {
        v_173 = true;
        v_172 = Line_follower__St_1_Hardright;
      } else {
        v_173 = self->pnr;
        v_172 = Line_follower__St_1_Forward;
      };
      v_170 = (pidValue>Line_follower__t_large_pos2);
      if (v_170) {
        v_175 = true;
        v_174 = Line_follower__St_1_Hardleft;
      } else {
        v_175 = v_173;
        v_174 = v_172;
      };
      v_168 = (pidValue>Line_follower__t_large_neg2);
      v_167 = (pidValue<Line_follower__t_small_neg2);
      v_169 = (v_167&&v_168);
      if (v_169) {
        v_177 = true;
        v_176 = Line_follower__St_1_Forwardleft;
      } else {
        v_177 = v_175;
        v_176 = v_174;
      };
      v_165 = (pidValue<Line_follower__t_large_pos2);
      v_164 = (pidValue>Line_follower__t_small_pos2);
      v_166 = (v_164&&v_165);
      if (v_166) {
        r_St_1_Forward = true;
        s_St_1_Forward = Line_follower__St_1_Forwardright;
      } else {
        r_St_1_Forward = v_177;
        s_St_1_Forward = v_176;
      };
      s = s_St_1_Forward;
      r = r_St_1_Forward;
      break;
    case Line_follower__St_1_Forwardleft:
      v_157 = (pidValue<Line_follower__t_large_neg2);
      if (v_157) {
        v_159 = true;
        v_158 = Line_follower__St_1_Hardright;
      } else {
        v_159 = self->pnr;
        v_158 = Line_follower__St_1_Forwardleft;
      };
      v_156 = (pidValue>Line_follower__t_large_pos2);
      if (v_156) {
        v_161 = true;
        v_160 = Line_follower__St_1_Hardleft;
      } else {
        v_161 = v_159;
        v_160 = v_158;
      };
      v_154 = (pidValue>Line_follower__t_large_neg2);
      v_153 = (pidValue<Line_follower__t_small_neg2);
      v_155 = (v_153&&v_154);
      if (v_155) {
        v_163 = true;
        v_162 = Line_follower__St_1_Forwardleft;
      } else {
        v_163 = v_161;
        v_162 = v_160;
      };
      v_151 = (pidValue<Line_follower__t_small_pos2);
      v_150 = (pidValue>Line_follower__t_small_neg2);
      v_152 = (v_150&&v_151);
      if (v_152) {
        r_St_1_Forwardleft = true;
        s_St_1_Forwardleft = Line_follower__St_1_Forward;
      } else {
        r_St_1_Forwardleft = v_163;
        s_St_1_Forwardleft = v_162;
      };
      s = s_St_1_Forwardleft;
      r = r_St_1_Forwardleft;
      break;
    case Line_follower__St_1_Forwardright:
      v_143 = (pidValue<Line_follower__t_large_neg2);
      if (v_143) {
        v_145 = true;
        v_144 = Line_follower__St_1_Hardright;
      } else {
        v_145 = self->pnr;
        v_144 = Line_follower__St_1_Forwardright;
      };
      v_142 = (pidValue>Line_follower__t_large_pos2);
      if (v_142) {
        v_147 = true;
        v_146 = Line_follower__St_1_Hardleft;
      } else {
        v_147 = v_145;
        v_146 = v_144;
      };
      v_140 = (pidValue<Line_follower__t_large_pos2);
      v_139 = (pidValue>Line_follower__t_small_pos2);
      v_141 = (v_139&&v_140);
      if (v_141) {
        v_149 = true;
        v_148 = Line_follower__St_1_Forwardright;
      } else {
        v_149 = v_147;
        v_148 = v_146;
      };
      v_137 = (pidValue<Line_follower__t_small_pos2);
      v_136 = (pidValue>Line_follower__t_small_neg2);
      v_138 = (v_136&&v_137);
      if (v_138) {
        r_St_1_Forwardright = true;
        s_St_1_Forwardright = Line_follower__St_1_Forward;
      } else {
        r_St_1_Forwardright = v_149;
        s_St_1_Forwardright = v_148;
      };
      s = s_St_1_Forwardright;
      r = r_St_1_Forwardright;
      break;
    case Line_follower__St_1_Hardleft:
      v_129 = (pidValue<Line_follower__t_large_neg2);
      if (v_129) {
        v_131 = true;
        v_130 = Line_follower__St_1_Hardright;
      } else {
        v_131 = self->pnr;
        v_130 = Line_follower__St_1_Hardleft;
      };
      v_127 = (pidValue>Line_follower__t_large_neg2);
      v_126 = (pidValue<Line_follower__t_small_neg2);
      v_128 = (v_126&&v_127);
      if (v_128) {
        v_133 = true;
        v_132 = Line_follower__St_1_Forwardright;
      } else {
        v_133 = v_131;
        v_132 = v_130;
      };
      v_124 = (pidValue<Line_follower__t_large_pos2);
      v_123 = (pidValue>Line_follower__t_small_pos2);
      v_125 = (v_123&&v_124);
      if (v_125) {
        v_135 = true;
        v_134 = Line_follower__St_1_Forwardleft;
      } else {
        v_135 = v_133;
        v_134 = v_132;
      };
      v_121 = (pidValue<Line_follower__t_small_pos2);
      v_120 = (pidValue>Line_follower__t_small_neg2);
      v_122 = (v_120&&v_121);
      if (v_122) {
        r_St_1_Hardleft = true;
        s_St_1_Hardleft = Line_follower__St_1_Forward;
      } else {
        r_St_1_Hardleft = v_135;
        s_St_1_Hardleft = v_134;
      };
      s = s_St_1_Hardleft;
      r = r_St_1_Hardleft;
      break;
    case Line_follower__St_1_Hardright:
      v_113 = (pidValue>Line_follower__t_large_pos2);
      if (v_113) {
        v_115 = true;
        v_114 = Line_follower__St_1_Hardleft;
      } else {
        v_115 = self->pnr;
        v_114 = Line_follower__St_1_Hardright;
      };
      v_111 = (pidValue>Line_follower__t_large_neg2);
      v_110 = (pidValue<Line_follower__t_small_neg2);
      v_112 = (v_110&&v_111);
      if (v_112) {
        v_117 = true;
        v_116 = Line_follower__St_1_Forwardright;
      } else {
        v_117 = v_115;
        v_116 = v_114;
      };
      v_108 = (pidValue<Line_follower__t_large_pos2);
      v_107 = (pidValue>Line_follower__t_small_pos2);
      v_109 = (v_107&&v_108);
      if (v_109) {
        v_119 = true;
        v_118 = Line_follower__St_1_Forwardleft;
      } else {
        v_119 = v_117;
        v_118 = v_116;
      };
      v_105 = (pidValue<Line_follower__t_small_pos2);
      v = (pidValue>Line_follower__t_small_neg2);
      v_106 = (v&&v_105);
      if (v_106) {
        r_St_1_Hardright = true;
        s_St_1_Hardright = Line_follower__St_1_Forward;
      } else {
        r_St_1_Hardright = v_119;
        s_St_1_Hardright = v_118;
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
      diR_St_1_Forward = 0;
      vr_St_1_Forward = 30;
      vl_St_1_Forward = 30;
      nr_St_1_Forward = false;
      ns_St_1_Forward = Line_follower__St_1_Forward;
      vl = vl_St_1_Forward;
      vr = vr_St_1_Forward;
      diR = diR_St_1_Forward;
      ns = ns_St_1_Forward;
      nr = nr_St_1_Forward;
      break;
    case Line_follower__St_1_Forwardleft:
      diR_St_1_Forwardleft = 0;
      vr_St_1_Forwardleft = 0;
      vl_St_1_Forwardleft = 30;
      nr_St_1_Forwardleft = false;
      ns_St_1_Forwardleft = Line_follower__St_1_Forwardleft;
      vl = vl_St_1_Forwardleft;
      vr = vr_St_1_Forwardleft;
      diR = diR_St_1_Forwardleft;
      ns = ns_St_1_Forwardleft;
      nr = nr_St_1_Forwardleft;
      break;
    case Line_follower__St_1_Forwardright:
      diR_St_1_Forwardright = 0;
      vr_St_1_Forwardright = 30;
      vl_St_1_Forwardright = 0;
      nr_St_1_Forwardright = false;
      ns_St_1_Forwardright = Line_follower__St_1_Forwardright;
      vl = vl_St_1_Forwardright;
      vr = vr_St_1_Forwardright;
      diR = diR_St_1_Forwardright;
      ns = ns_St_1_Forwardright;
      nr = nr_St_1_Forwardright;
      break;
    case Line_follower__St_1_Hardleft:
      diR_St_1_Hardleft = 1;
      vr_St_1_Hardleft = 130;
      vl_St_1_Hardleft = 150;
      nr_St_1_Hardleft = false;
      ns_St_1_Hardleft = Line_follower__St_1_Hardleft;
      vl = vl_St_1_Hardleft;
      vr = vr_St_1_Hardleft;
      diR = diR_St_1_Hardleft;
      ns = ns_St_1_Hardleft;
      nr = nr_St_1_Hardleft;
      break;
    case Line_follower__St_1_Hardright:
      diR_St_1_Hardright = 2;
      vr_St_1_Hardright = 150;
      vl_St_1_Hardright = 130;
      nr_St_1_Hardright = false;
      ns_St_1_Hardright = Line_follower__St_1_Hardright;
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
  
  int v_198;
  int v_197;
  float v_196;
  int v_195;
  int v_194;
  float v_193;
  int v_192;
  int v_191;
  float v_190;
  int v_189;
  float v_188;
  int v_187;
  int v_186;
  float v_185;
  int v_184;
  int v_183;
  float v_182;
  int v_181;
  int v_180;
  float v_179;
  int v_178;
  float v;
  v_196 = sen[4];
  v_197 = (v_196<700.000000);
  v_193 = sen[2];
  v_194 = (v_193>900.000000);
  v_190 = sen[1];
  v_191 = (v_190<700.000000);
  v_188 = sen[0];
  v_189 = (v_188<700.000000);
  v_192 = (v_189&&v_191);
  v_195 = (v_192&&v_194);
  v_198 = (v_195&&v_197);
  if (v_198) {
    _out->lineswitch2 = true;
  } else {
    _out->lineswitch2 = false;
  };
  v_185 = sen[4];
  v_186 = (v_185>900.000000);
  v_182 = sen[2];
  v_183 = (v_182<700.000000);
  v_179 = sen[1];
  v = sen[0];
  v_180 = (v_179>900.000000);
  v_178 = (v>900.000000);
  v_181 = (v_178&&v_180);
  v_184 = (v_181&&v_183);
  v_187 = (v_184&&v_186);
  if (v_187) {
    _out->lineswitch1 = true;
  } else {
    _out->lineswitch1 = false;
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
  Line_follower__calculateError1_out Line_follower__calculateError1_out_st;
  Line_follower__calculateMotor1_out Line_follower__calculateMotor1_out_st;
  Line_follower__calculateError2_out Line_follower__calculateError2_out_st;
  Line_follower__calculateMotor2_out Line_follower__calculateMotor2_out_st;
  
  int r_St_2_Blackline;
  Line_follower__st_2 s_St_2_Blackline;
  int r_St_2_Whiteline;
  Line_follower__st_2 s_St_2_Whiteline;
  int r_1;
  int r_2;
  int nr_St_2_Blackline;
  Line_follower__st_2 ns_St_2_Blackline;
  int beeping_St_2_Blackline;
  float error_St_2_Blackline;
  int dir_St_2_Blackline;
  int v_r_St_2_Blackline;
  int v_l_St_2_Blackline;
  int nr_St_2_Whiteline;
  Line_follower__st_2 ns_St_2_Whiteline;
  int beeping_St_2_Whiteline;
  float error_St_2_Whiteline;
  int dir_St_2_Whiteline;
  int v_r_St_2_Whiteline;
  int v_l_St_2_Whiteline;
  Line_follower__st_2 ck_3;
  float v_202;
  float v_201;
  float v_200;
  float v_199;
  float v;
  Line_follower__st_2 s;
  Line_follower__st_2 ns;
  int r;
  int nr;
  float sen[5];
  float error;
  int change1;
  int change2;
  int beeping;
  Mc_ext__float_of_int_step(sen4, &Mc_ext__float_of_int_out_st);
  v_202 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen3, &Mc_ext__float_of_int_out_st);
  v_201 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen2, &Mc_ext__float_of_int_out_st);
  v_200 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen1, &Mc_ext__float_of_int_out_st);
  v_199 = Mc_ext__float_of_int_out_st.o;
  Mc_ext__float_of_int_step(sen0, &Mc_ext__float_of_int_out_st);
  v = Mc_ext__float_of_int_out_st.o;
  sen[0] = v;
  sen[1] = v_199;
  sen[2] = v_200;
  sen[3] = v_201;
  sen[4] = v_202;
  Line_follower__check_step(sen, &Line_follower__check_out_st);
  change1 = Line_follower__check_out_st.lineswitch1;
  change2 = Line_follower__check_out_st.lineswitch2;
  switch (self->ck) {
    case Line_follower__St_2_Whiteline:
      if (change1) {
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
      if (change2) {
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
      dir_St_2_Whiteline = 1;
      Line_follower__calculateError1_step(sen,
                                          &Line_follower__calculateError1_out_st);
      error_St_2_Whiteline = Line_follower__calculateError1_out_st.error;
      nr_St_2_Whiteline = false;
      ns_St_2_Whiteline = Line_follower__St_2_Whiteline;
      r_2 = r;
      _out->dir = dir_St_2_Whiteline;
      error = error_St_2_Whiteline;
      ns = ns_St_2_Whiteline;
      nr = nr_St_2_Whiteline;
      break;
    case Line_follower__St_2_Blackline:
      Line_follower__calculateError2_step(sen,
                                          &Line_follower__calculateError2_out_st);
      error_St_2_Blackline = Line_follower__calculateError2_out_st.error;
      dir_St_2_Blackline = 0;
      nr_St_2_Blackline = false;
      ns_St_2_Blackline = Line_follower__St_2_Blackline;
      r_1 = r;
      _out->dir = dir_St_2_Blackline;
      error = error_St_2_Blackline;
      ns = ns_St_2_Blackline;
      nr = nr_St_2_Blackline;
      break;
    default:
      break;
  };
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
      beeping_St_2_Whiteline = Line_follower__calculateMotor1_out_st.dir;
      _out->v_l = v_l_St_2_Whiteline;
      _out->v_r = v_r_St_2_Whiteline;
      beeping = beeping_St_2_Whiteline;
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
      beeping_St_2_Blackline = Line_follower__calculateMotor2_out_st.dir;
      _out->v_l = v_l_St_2_Blackline;
      _out->v_r = v_r_St_2_Blackline;
      beeping = beeping_St_2_Blackline;
      break;
    default:
      break;
  };
  self->pnr = nr;
  self->ck = ns;;
}

