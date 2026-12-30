#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_6118320167566726125) {
   out_6118320167566726125[0] = delta_x[0] + nom_x[0];
   out_6118320167566726125[1] = delta_x[1] + nom_x[1];
   out_6118320167566726125[2] = delta_x[2] + nom_x[2];
   out_6118320167566726125[3] = delta_x[3] + nom_x[3];
   out_6118320167566726125[4] = delta_x[4] + nom_x[4];
   out_6118320167566726125[5] = delta_x[5] + nom_x[5];
   out_6118320167566726125[6] = delta_x[6] + nom_x[6];
   out_6118320167566726125[7] = delta_x[7] + nom_x[7];
   out_6118320167566726125[8] = delta_x[8] + nom_x[8];
   out_6118320167566726125[9] = delta_x[9] + nom_x[9];
   out_6118320167566726125[10] = delta_x[10] + nom_x[10];
   out_6118320167566726125[11] = delta_x[11] + nom_x[11];
   out_6118320167566726125[12] = delta_x[12] + nom_x[12];
   out_6118320167566726125[13] = delta_x[13] + nom_x[13];
   out_6118320167566726125[14] = delta_x[14] + nom_x[14];
   out_6118320167566726125[15] = delta_x[15] + nom_x[15];
   out_6118320167566726125[16] = delta_x[16] + nom_x[16];
   out_6118320167566726125[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_3146732867564947581) {
   out_3146732867564947581[0] = -nom_x[0] + true_x[0];
   out_3146732867564947581[1] = -nom_x[1] + true_x[1];
   out_3146732867564947581[2] = -nom_x[2] + true_x[2];
   out_3146732867564947581[3] = -nom_x[3] + true_x[3];
   out_3146732867564947581[4] = -nom_x[4] + true_x[4];
   out_3146732867564947581[5] = -nom_x[5] + true_x[5];
   out_3146732867564947581[6] = -nom_x[6] + true_x[6];
   out_3146732867564947581[7] = -nom_x[7] + true_x[7];
   out_3146732867564947581[8] = -nom_x[8] + true_x[8];
   out_3146732867564947581[9] = -nom_x[9] + true_x[9];
   out_3146732867564947581[10] = -nom_x[10] + true_x[10];
   out_3146732867564947581[11] = -nom_x[11] + true_x[11];
   out_3146732867564947581[12] = -nom_x[12] + true_x[12];
   out_3146732867564947581[13] = -nom_x[13] + true_x[13];
   out_3146732867564947581[14] = -nom_x[14] + true_x[14];
   out_3146732867564947581[15] = -nom_x[15] + true_x[15];
   out_3146732867564947581[16] = -nom_x[16] + true_x[16];
   out_3146732867564947581[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_3365178824440467595) {
   out_3365178824440467595[0] = 1.0;
   out_3365178824440467595[1] = 0.0;
   out_3365178824440467595[2] = 0.0;
   out_3365178824440467595[3] = 0.0;
   out_3365178824440467595[4] = 0.0;
   out_3365178824440467595[5] = 0.0;
   out_3365178824440467595[6] = 0.0;
   out_3365178824440467595[7] = 0.0;
   out_3365178824440467595[8] = 0.0;
   out_3365178824440467595[9] = 0.0;
   out_3365178824440467595[10] = 0.0;
   out_3365178824440467595[11] = 0.0;
   out_3365178824440467595[12] = 0.0;
   out_3365178824440467595[13] = 0.0;
   out_3365178824440467595[14] = 0.0;
   out_3365178824440467595[15] = 0.0;
   out_3365178824440467595[16] = 0.0;
   out_3365178824440467595[17] = 0.0;
   out_3365178824440467595[18] = 0.0;
   out_3365178824440467595[19] = 1.0;
   out_3365178824440467595[20] = 0.0;
   out_3365178824440467595[21] = 0.0;
   out_3365178824440467595[22] = 0.0;
   out_3365178824440467595[23] = 0.0;
   out_3365178824440467595[24] = 0.0;
   out_3365178824440467595[25] = 0.0;
   out_3365178824440467595[26] = 0.0;
   out_3365178824440467595[27] = 0.0;
   out_3365178824440467595[28] = 0.0;
   out_3365178824440467595[29] = 0.0;
   out_3365178824440467595[30] = 0.0;
   out_3365178824440467595[31] = 0.0;
   out_3365178824440467595[32] = 0.0;
   out_3365178824440467595[33] = 0.0;
   out_3365178824440467595[34] = 0.0;
   out_3365178824440467595[35] = 0.0;
   out_3365178824440467595[36] = 0.0;
   out_3365178824440467595[37] = 0.0;
   out_3365178824440467595[38] = 1.0;
   out_3365178824440467595[39] = 0.0;
   out_3365178824440467595[40] = 0.0;
   out_3365178824440467595[41] = 0.0;
   out_3365178824440467595[42] = 0.0;
   out_3365178824440467595[43] = 0.0;
   out_3365178824440467595[44] = 0.0;
   out_3365178824440467595[45] = 0.0;
   out_3365178824440467595[46] = 0.0;
   out_3365178824440467595[47] = 0.0;
   out_3365178824440467595[48] = 0.0;
   out_3365178824440467595[49] = 0.0;
   out_3365178824440467595[50] = 0.0;
   out_3365178824440467595[51] = 0.0;
   out_3365178824440467595[52] = 0.0;
   out_3365178824440467595[53] = 0.0;
   out_3365178824440467595[54] = 0.0;
   out_3365178824440467595[55] = 0.0;
   out_3365178824440467595[56] = 0.0;
   out_3365178824440467595[57] = 1.0;
   out_3365178824440467595[58] = 0.0;
   out_3365178824440467595[59] = 0.0;
   out_3365178824440467595[60] = 0.0;
   out_3365178824440467595[61] = 0.0;
   out_3365178824440467595[62] = 0.0;
   out_3365178824440467595[63] = 0.0;
   out_3365178824440467595[64] = 0.0;
   out_3365178824440467595[65] = 0.0;
   out_3365178824440467595[66] = 0.0;
   out_3365178824440467595[67] = 0.0;
   out_3365178824440467595[68] = 0.0;
   out_3365178824440467595[69] = 0.0;
   out_3365178824440467595[70] = 0.0;
   out_3365178824440467595[71] = 0.0;
   out_3365178824440467595[72] = 0.0;
   out_3365178824440467595[73] = 0.0;
   out_3365178824440467595[74] = 0.0;
   out_3365178824440467595[75] = 0.0;
   out_3365178824440467595[76] = 1.0;
   out_3365178824440467595[77] = 0.0;
   out_3365178824440467595[78] = 0.0;
   out_3365178824440467595[79] = 0.0;
   out_3365178824440467595[80] = 0.0;
   out_3365178824440467595[81] = 0.0;
   out_3365178824440467595[82] = 0.0;
   out_3365178824440467595[83] = 0.0;
   out_3365178824440467595[84] = 0.0;
   out_3365178824440467595[85] = 0.0;
   out_3365178824440467595[86] = 0.0;
   out_3365178824440467595[87] = 0.0;
   out_3365178824440467595[88] = 0.0;
   out_3365178824440467595[89] = 0.0;
   out_3365178824440467595[90] = 0.0;
   out_3365178824440467595[91] = 0.0;
   out_3365178824440467595[92] = 0.0;
   out_3365178824440467595[93] = 0.0;
   out_3365178824440467595[94] = 0.0;
   out_3365178824440467595[95] = 1.0;
   out_3365178824440467595[96] = 0.0;
   out_3365178824440467595[97] = 0.0;
   out_3365178824440467595[98] = 0.0;
   out_3365178824440467595[99] = 0.0;
   out_3365178824440467595[100] = 0.0;
   out_3365178824440467595[101] = 0.0;
   out_3365178824440467595[102] = 0.0;
   out_3365178824440467595[103] = 0.0;
   out_3365178824440467595[104] = 0.0;
   out_3365178824440467595[105] = 0.0;
   out_3365178824440467595[106] = 0.0;
   out_3365178824440467595[107] = 0.0;
   out_3365178824440467595[108] = 0.0;
   out_3365178824440467595[109] = 0.0;
   out_3365178824440467595[110] = 0.0;
   out_3365178824440467595[111] = 0.0;
   out_3365178824440467595[112] = 0.0;
   out_3365178824440467595[113] = 0.0;
   out_3365178824440467595[114] = 1.0;
   out_3365178824440467595[115] = 0.0;
   out_3365178824440467595[116] = 0.0;
   out_3365178824440467595[117] = 0.0;
   out_3365178824440467595[118] = 0.0;
   out_3365178824440467595[119] = 0.0;
   out_3365178824440467595[120] = 0.0;
   out_3365178824440467595[121] = 0.0;
   out_3365178824440467595[122] = 0.0;
   out_3365178824440467595[123] = 0.0;
   out_3365178824440467595[124] = 0.0;
   out_3365178824440467595[125] = 0.0;
   out_3365178824440467595[126] = 0.0;
   out_3365178824440467595[127] = 0.0;
   out_3365178824440467595[128] = 0.0;
   out_3365178824440467595[129] = 0.0;
   out_3365178824440467595[130] = 0.0;
   out_3365178824440467595[131] = 0.0;
   out_3365178824440467595[132] = 0.0;
   out_3365178824440467595[133] = 1.0;
   out_3365178824440467595[134] = 0.0;
   out_3365178824440467595[135] = 0.0;
   out_3365178824440467595[136] = 0.0;
   out_3365178824440467595[137] = 0.0;
   out_3365178824440467595[138] = 0.0;
   out_3365178824440467595[139] = 0.0;
   out_3365178824440467595[140] = 0.0;
   out_3365178824440467595[141] = 0.0;
   out_3365178824440467595[142] = 0.0;
   out_3365178824440467595[143] = 0.0;
   out_3365178824440467595[144] = 0.0;
   out_3365178824440467595[145] = 0.0;
   out_3365178824440467595[146] = 0.0;
   out_3365178824440467595[147] = 0.0;
   out_3365178824440467595[148] = 0.0;
   out_3365178824440467595[149] = 0.0;
   out_3365178824440467595[150] = 0.0;
   out_3365178824440467595[151] = 0.0;
   out_3365178824440467595[152] = 1.0;
   out_3365178824440467595[153] = 0.0;
   out_3365178824440467595[154] = 0.0;
   out_3365178824440467595[155] = 0.0;
   out_3365178824440467595[156] = 0.0;
   out_3365178824440467595[157] = 0.0;
   out_3365178824440467595[158] = 0.0;
   out_3365178824440467595[159] = 0.0;
   out_3365178824440467595[160] = 0.0;
   out_3365178824440467595[161] = 0.0;
   out_3365178824440467595[162] = 0.0;
   out_3365178824440467595[163] = 0.0;
   out_3365178824440467595[164] = 0.0;
   out_3365178824440467595[165] = 0.0;
   out_3365178824440467595[166] = 0.0;
   out_3365178824440467595[167] = 0.0;
   out_3365178824440467595[168] = 0.0;
   out_3365178824440467595[169] = 0.0;
   out_3365178824440467595[170] = 0.0;
   out_3365178824440467595[171] = 1.0;
   out_3365178824440467595[172] = 0.0;
   out_3365178824440467595[173] = 0.0;
   out_3365178824440467595[174] = 0.0;
   out_3365178824440467595[175] = 0.0;
   out_3365178824440467595[176] = 0.0;
   out_3365178824440467595[177] = 0.0;
   out_3365178824440467595[178] = 0.0;
   out_3365178824440467595[179] = 0.0;
   out_3365178824440467595[180] = 0.0;
   out_3365178824440467595[181] = 0.0;
   out_3365178824440467595[182] = 0.0;
   out_3365178824440467595[183] = 0.0;
   out_3365178824440467595[184] = 0.0;
   out_3365178824440467595[185] = 0.0;
   out_3365178824440467595[186] = 0.0;
   out_3365178824440467595[187] = 0.0;
   out_3365178824440467595[188] = 0.0;
   out_3365178824440467595[189] = 0.0;
   out_3365178824440467595[190] = 1.0;
   out_3365178824440467595[191] = 0.0;
   out_3365178824440467595[192] = 0.0;
   out_3365178824440467595[193] = 0.0;
   out_3365178824440467595[194] = 0.0;
   out_3365178824440467595[195] = 0.0;
   out_3365178824440467595[196] = 0.0;
   out_3365178824440467595[197] = 0.0;
   out_3365178824440467595[198] = 0.0;
   out_3365178824440467595[199] = 0.0;
   out_3365178824440467595[200] = 0.0;
   out_3365178824440467595[201] = 0.0;
   out_3365178824440467595[202] = 0.0;
   out_3365178824440467595[203] = 0.0;
   out_3365178824440467595[204] = 0.0;
   out_3365178824440467595[205] = 0.0;
   out_3365178824440467595[206] = 0.0;
   out_3365178824440467595[207] = 0.0;
   out_3365178824440467595[208] = 0.0;
   out_3365178824440467595[209] = 1.0;
   out_3365178824440467595[210] = 0.0;
   out_3365178824440467595[211] = 0.0;
   out_3365178824440467595[212] = 0.0;
   out_3365178824440467595[213] = 0.0;
   out_3365178824440467595[214] = 0.0;
   out_3365178824440467595[215] = 0.0;
   out_3365178824440467595[216] = 0.0;
   out_3365178824440467595[217] = 0.0;
   out_3365178824440467595[218] = 0.0;
   out_3365178824440467595[219] = 0.0;
   out_3365178824440467595[220] = 0.0;
   out_3365178824440467595[221] = 0.0;
   out_3365178824440467595[222] = 0.0;
   out_3365178824440467595[223] = 0.0;
   out_3365178824440467595[224] = 0.0;
   out_3365178824440467595[225] = 0.0;
   out_3365178824440467595[226] = 0.0;
   out_3365178824440467595[227] = 0.0;
   out_3365178824440467595[228] = 1.0;
   out_3365178824440467595[229] = 0.0;
   out_3365178824440467595[230] = 0.0;
   out_3365178824440467595[231] = 0.0;
   out_3365178824440467595[232] = 0.0;
   out_3365178824440467595[233] = 0.0;
   out_3365178824440467595[234] = 0.0;
   out_3365178824440467595[235] = 0.0;
   out_3365178824440467595[236] = 0.0;
   out_3365178824440467595[237] = 0.0;
   out_3365178824440467595[238] = 0.0;
   out_3365178824440467595[239] = 0.0;
   out_3365178824440467595[240] = 0.0;
   out_3365178824440467595[241] = 0.0;
   out_3365178824440467595[242] = 0.0;
   out_3365178824440467595[243] = 0.0;
   out_3365178824440467595[244] = 0.0;
   out_3365178824440467595[245] = 0.0;
   out_3365178824440467595[246] = 0.0;
   out_3365178824440467595[247] = 1.0;
   out_3365178824440467595[248] = 0.0;
   out_3365178824440467595[249] = 0.0;
   out_3365178824440467595[250] = 0.0;
   out_3365178824440467595[251] = 0.0;
   out_3365178824440467595[252] = 0.0;
   out_3365178824440467595[253] = 0.0;
   out_3365178824440467595[254] = 0.0;
   out_3365178824440467595[255] = 0.0;
   out_3365178824440467595[256] = 0.0;
   out_3365178824440467595[257] = 0.0;
   out_3365178824440467595[258] = 0.0;
   out_3365178824440467595[259] = 0.0;
   out_3365178824440467595[260] = 0.0;
   out_3365178824440467595[261] = 0.0;
   out_3365178824440467595[262] = 0.0;
   out_3365178824440467595[263] = 0.0;
   out_3365178824440467595[264] = 0.0;
   out_3365178824440467595[265] = 0.0;
   out_3365178824440467595[266] = 1.0;
   out_3365178824440467595[267] = 0.0;
   out_3365178824440467595[268] = 0.0;
   out_3365178824440467595[269] = 0.0;
   out_3365178824440467595[270] = 0.0;
   out_3365178824440467595[271] = 0.0;
   out_3365178824440467595[272] = 0.0;
   out_3365178824440467595[273] = 0.0;
   out_3365178824440467595[274] = 0.0;
   out_3365178824440467595[275] = 0.0;
   out_3365178824440467595[276] = 0.0;
   out_3365178824440467595[277] = 0.0;
   out_3365178824440467595[278] = 0.0;
   out_3365178824440467595[279] = 0.0;
   out_3365178824440467595[280] = 0.0;
   out_3365178824440467595[281] = 0.0;
   out_3365178824440467595[282] = 0.0;
   out_3365178824440467595[283] = 0.0;
   out_3365178824440467595[284] = 0.0;
   out_3365178824440467595[285] = 1.0;
   out_3365178824440467595[286] = 0.0;
   out_3365178824440467595[287] = 0.0;
   out_3365178824440467595[288] = 0.0;
   out_3365178824440467595[289] = 0.0;
   out_3365178824440467595[290] = 0.0;
   out_3365178824440467595[291] = 0.0;
   out_3365178824440467595[292] = 0.0;
   out_3365178824440467595[293] = 0.0;
   out_3365178824440467595[294] = 0.0;
   out_3365178824440467595[295] = 0.0;
   out_3365178824440467595[296] = 0.0;
   out_3365178824440467595[297] = 0.0;
   out_3365178824440467595[298] = 0.0;
   out_3365178824440467595[299] = 0.0;
   out_3365178824440467595[300] = 0.0;
   out_3365178824440467595[301] = 0.0;
   out_3365178824440467595[302] = 0.0;
   out_3365178824440467595[303] = 0.0;
   out_3365178824440467595[304] = 1.0;
   out_3365178824440467595[305] = 0.0;
   out_3365178824440467595[306] = 0.0;
   out_3365178824440467595[307] = 0.0;
   out_3365178824440467595[308] = 0.0;
   out_3365178824440467595[309] = 0.0;
   out_3365178824440467595[310] = 0.0;
   out_3365178824440467595[311] = 0.0;
   out_3365178824440467595[312] = 0.0;
   out_3365178824440467595[313] = 0.0;
   out_3365178824440467595[314] = 0.0;
   out_3365178824440467595[315] = 0.0;
   out_3365178824440467595[316] = 0.0;
   out_3365178824440467595[317] = 0.0;
   out_3365178824440467595[318] = 0.0;
   out_3365178824440467595[319] = 0.0;
   out_3365178824440467595[320] = 0.0;
   out_3365178824440467595[321] = 0.0;
   out_3365178824440467595[322] = 0.0;
   out_3365178824440467595[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_3565856400180652617) {
   out_3565856400180652617[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_3565856400180652617[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_3565856400180652617[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_3565856400180652617[3] = dt*state[12] + state[3];
   out_3565856400180652617[4] = dt*state[13] + state[4];
   out_3565856400180652617[5] = dt*state[14] + state[5];
   out_3565856400180652617[6] = state[6];
   out_3565856400180652617[7] = state[7];
   out_3565856400180652617[8] = state[8];
   out_3565856400180652617[9] = state[9];
   out_3565856400180652617[10] = state[10];
   out_3565856400180652617[11] = state[11];
   out_3565856400180652617[12] = state[12];
   out_3565856400180652617[13] = state[13];
   out_3565856400180652617[14] = state[14];
   out_3565856400180652617[15] = state[15];
   out_3565856400180652617[16] = state[16];
   out_3565856400180652617[17] = state[17];
}
void F_fun(double *state, double dt, double *out_8378149780976285964) {
   out_8378149780976285964[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8378149780976285964[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8378149780976285964[2] = 0;
   out_8378149780976285964[3] = 0;
   out_8378149780976285964[4] = 0;
   out_8378149780976285964[5] = 0;
   out_8378149780976285964[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8378149780976285964[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8378149780976285964[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8378149780976285964[9] = 0;
   out_8378149780976285964[10] = 0;
   out_8378149780976285964[11] = 0;
   out_8378149780976285964[12] = 0;
   out_8378149780976285964[13] = 0;
   out_8378149780976285964[14] = 0;
   out_8378149780976285964[15] = 0;
   out_8378149780976285964[16] = 0;
   out_8378149780976285964[17] = 0;
   out_8378149780976285964[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8378149780976285964[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8378149780976285964[20] = 0;
   out_8378149780976285964[21] = 0;
   out_8378149780976285964[22] = 0;
   out_8378149780976285964[23] = 0;
   out_8378149780976285964[24] = 0;
   out_8378149780976285964[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8378149780976285964[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8378149780976285964[27] = 0;
   out_8378149780976285964[28] = 0;
   out_8378149780976285964[29] = 0;
   out_8378149780976285964[30] = 0;
   out_8378149780976285964[31] = 0;
   out_8378149780976285964[32] = 0;
   out_8378149780976285964[33] = 0;
   out_8378149780976285964[34] = 0;
   out_8378149780976285964[35] = 0;
   out_8378149780976285964[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8378149780976285964[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8378149780976285964[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8378149780976285964[39] = 0;
   out_8378149780976285964[40] = 0;
   out_8378149780976285964[41] = 0;
   out_8378149780976285964[42] = 0;
   out_8378149780976285964[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8378149780976285964[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8378149780976285964[45] = 0;
   out_8378149780976285964[46] = 0;
   out_8378149780976285964[47] = 0;
   out_8378149780976285964[48] = 0;
   out_8378149780976285964[49] = 0;
   out_8378149780976285964[50] = 0;
   out_8378149780976285964[51] = 0;
   out_8378149780976285964[52] = 0;
   out_8378149780976285964[53] = 0;
   out_8378149780976285964[54] = 0;
   out_8378149780976285964[55] = 0;
   out_8378149780976285964[56] = 0;
   out_8378149780976285964[57] = 1;
   out_8378149780976285964[58] = 0;
   out_8378149780976285964[59] = 0;
   out_8378149780976285964[60] = 0;
   out_8378149780976285964[61] = 0;
   out_8378149780976285964[62] = 0;
   out_8378149780976285964[63] = 0;
   out_8378149780976285964[64] = 0;
   out_8378149780976285964[65] = 0;
   out_8378149780976285964[66] = dt;
   out_8378149780976285964[67] = 0;
   out_8378149780976285964[68] = 0;
   out_8378149780976285964[69] = 0;
   out_8378149780976285964[70] = 0;
   out_8378149780976285964[71] = 0;
   out_8378149780976285964[72] = 0;
   out_8378149780976285964[73] = 0;
   out_8378149780976285964[74] = 0;
   out_8378149780976285964[75] = 0;
   out_8378149780976285964[76] = 1;
   out_8378149780976285964[77] = 0;
   out_8378149780976285964[78] = 0;
   out_8378149780976285964[79] = 0;
   out_8378149780976285964[80] = 0;
   out_8378149780976285964[81] = 0;
   out_8378149780976285964[82] = 0;
   out_8378149780976285964[83] = 0;
   out_8378149780976285964[84] = 0;
   out_8378149780976285964[85] = dt;
   out_8378149780976285964[86] = 0;
   out_8378149780976285964[87] = 0;
   out_8378149780976285964[88] = 0;
   out_8378149780976285964[89] = 0;
   out_8378149780976285964[90] = 0;
   out_8378149780976285964[91] = 0;
   out_8378149780976285964[92] = 0;
   out_8378149780976285964[93] = 0;
   out_8378149780976285964[94] = 0;
   out_8378149780976285964[95] = 1;
   out_8378149780976285964[96] = 0;
   out_8378149780976285964[97] = 0;
   out_8378149780976285964[98] = 0;
   out_8378149780976285964[99] = 0;
   out_8378149780976285964[100] = 0;
   out_8378149780976285964[101] = 0;
   out_8378149780976285964[102] = 0;
   out_8378149780976285964[103] = 0;
   out_8378149780976285964[104] = dt;
   out_8378149780976285964[105] = 0;
   out_8378149780976285964[106] = 0;
   out_8378149780976285964[107] = 0;
   out_8378149780976285964[108] = 0;
   out_8378149780976285964[109] = 0;
   out_8378149780976285964[110] = 0;
   out_8378149780976285964[111] = 0;
   out_8378149780976285964[112] = 0;
   out_8378149780976285964[113] = 0;
   out_8378149780976285964[114] = 1;
   out_8378149780976285964[115] = 0;
   out_8378149780976285964[116] = 0;
   out_8378149780976285964[117] = 0;
   out_8378149780976285964[118] = 0;
   out_8378149780976285964[119] = 0;
   out_8378149780976285964[120] = 0;
   out_8378149780976285964[121] = 0;
   out_8378149780976285964[122] = 0;
   out_8378149780976285964[123] = 0;
   out_8378149780976285964[124] = 0;
   out_8378149780976285964[125] = 0;
   out_8378149780976285964[126] = 0;
   out_8378149780976285964[127] = 0;
   out_8378149780976285964[128] = 0;
   out_8378149780976285964[129] = 0;
   out_8378149780976285964[130] = 0;
   out_8378149780976285964[131] = 0;
   out_8378149780976285964[132] = 0;
   out_8378149780976285964[133] = 1;
   out_8378149780976285964[134] = 0;
   out_8378149780976285964[135] = 0;
   out_8378149780976285964[136] = 0;
   out_8378149780976285964[137] = 0;
   out_8378149780976285964[138] = 0;
   out_8378149780976285964[139] = 0;
   out_8378149780976285964[140] = 0;
   out_8378149780976285964[141] = 0;
   out_8378149780976285964[142] = 0;
   out_8378149780976285964[143] = 0;
   out_8378149780976285964[144] = 0;
   out_8378149780976285964[145] = 0;
   out_8378149780976285964[146] = 0;
   out_8378149780976285964[147] = 0;
   out_8378149780976285964[148] = 0;
   out_8378149780976285964[149] = 0;
   out_8378149780976285964[150] = 0;
   out_8378149780976285964[151] = 0;
   out_8378149780976285964[152] = 1;
   out_8378149780976285964[153] = 0;
   out_8378149780976285964[154] = 0;
   out_8378149780976285964[155] = 0;
   out_8378149780976285964[156] = 0;
   out_8378149780976285964[157] = 0;
   out_8378149780976285964[158] = 0;
   out_8378149780976285964[159] = 0;
   out_8378149780976285964[160] = 0;
   out_8378149780976285964[161] = 0;
   out_8378149780976285964[162] = 0;
   out_8378149780976285964[163] = 0;
   out_8378149780976285964[164] = 0;
   out_8378149780976285964[165] = 0;
   out_8378149780976285964[166] = 0;
   out_8378149780976285964[167] = 0;
   out_8378149780976285964[168] = 0;
   out_8378149780976285964[169] = 0;
   out_8378149780976285964[170] = 0;
   out_8378149780976285964[171] = 1;
   out_8378149780976285964[172] = 0;
   out_8378149780976285964[173] = 0;
   out_8378149780976285964[174] = 0;
   out_8378149780976285964[175] = 0;
   out_8378149780976285964[176] = 0;
   out_8378149780976285964[177] = 0;
   out_8378149780976285964[178] = 0;
   out_8378149780976285964[179] = 0;
   out_8378149780976285964[180] = 0;
   out_8378149780976285964[181] = 0;
   out_8378149780976285964[182] = 0;
   out_8378149780976285964[183] = 0;
   out_8378149780976285964[184] = 0;
   out_8378149780976285964[185] = 0;
   out_8378149780976285964[186] = 0;
   out_8378149780976285964[187] = 0;
   out_8378149780976285964[188] = 0;
   out_8378149780976285964[189] = 0;
   out_8378149780976285964[190] = 1;
   out_8378149780976285964[191] = 0;
   out_8378149780976285964[192] = 0;
   out_8378149780976285964[193] = 0;
   out_8378149780976285964[194] = 0;
   out_8378149780976285964[195] = 0;
   out_8378149780976285964[196] = 0;
   out_8378149780976285964[197] = 0;
   out_8378149780976285964[198] = 0;
   out_8378149780976285964[199] = 0;
   out_8378149780976285964[200] = 0;
   out_8378149780976285964[201] = 0;
   out_8378149780976285964[202] = 0;
   out_8378149780976285964[203] = 0;
   out_8378149780976285964[204] = 0;
   out_8378149780976285964[205] = 0;
   out_8378149780976285964[206] = 0;
   out_8378149780976285964[207] = 0;
   out_8378149780976285964[208] = 0;
   out_8378149780976285964[209] = 1;
   out_8378149780976285964[210] = 0;
   out_8378149780976285964[211] = 0;
   out_8378149780976285964[212] = 0;
   out_8378149780976285964[213] = 0;
   out_8378149780976285964[214] = 0;
   out_8378149780976285964[215] = 0;
   out_8378149780976285964[216] = 0;
   out_8378149780976285964[217] = 0;
   out_8378149780976285964[218] = 0;
   out_8378149780976285964[219] = 0;
   out_8378149780976285964[220] = 0;
   out_8378149780976285964[221] = 0;
   out_8378149780976285964[222] = 0;
   out_8378149780976285964[223] = 0;
   out_8378149780976285964[224] = 0;
   out_8378149780976285964[225] = 0;
   out_8378149780976285964[226] = 0;
   out_8378149780976285964[227] = 0;
   out_8378149780976285964[228] = 1;
   out_8378149780976285964[229] = 0;
   out_8378149780976285964[230] = 0;
   out_8378149780976285964[231] = 0;
   out_8378149780976285964[232] = 0;
   out_8378149780976285964[233] = 0;
   out_8378149780976285964[234] = 0;
   out_8378149780976285964[235] = 0;
   out_8378149780976285964[236] = 0;
   out_8378149780976285964[237] = 0;
   out_8378149780976285964[238] = 0;
   out_8378149780976285964[239] = 0;
   out_8378149780976285964[240] = 0;
   out_8378149780976285964[241] = 0;
   out_8378149780976285964[242] = 0;
   out_8378149780976285964[243] = 0;
   out_8378149780976285964[244] = 0;
   out_8378149780976285964[245] = 0;
   out_8378149780976285964[246] = 0;
   out_8378149780976285964[247] = 1;
   out_8378149780976285964[248] = 0;
   out_8378149780976285964[249] = 0;
   out_8378149780976285964[250] = 0;
   out_8378149780976285964[251] = 0;
   out_8378149780976285964[252] = 0;
   out_8378149780976285964[253] = 0;
   out_8378149780976285964[254] = 0;
   out_8378149780976285964[255] = 0;
   out_8378149780976285964[256] = 0;
   out_8378149780976285964[257] = 0;
   out_8378149780976285964[258] = 0;
   out_8378149780976285964[259] = 0;
   out_8378149780976285964[260] = 0;
   out_8378149780976285964[261] = 0;
   out_8378149780976285964[262] = 0;
   out_8378149780976285964[263] = 0;
   out_8378149780976285964[264] = 0;
   out_8378149780976285964[265] = 0;
   out_8378149780976285964[266] = 1;
   out_8378149780976285964[267] = 0;
   out_8378149780976285964[268] = 0;
   out_8378149780976285964[269] = 0;
   out_8378149780976285964[270] = 0;
   out_8378149780976285964[271] = 0;
   out_8378149780976285964[272] = 0;
   out_8378149780976285964[273] = 0;
   out_8378149780976285964[274] = 0;
   out_8378149780976285964[275] = 0;
   out_8378149780976285964[276] = 0;
   out_8378149780976285964[277] = 0;
   out_8378149780976285964[278] = 0;
   out_8378149780976285964[279] = 0;
   out_8378149780976285964[280] = 0;
   out_8378149780976285964[281] = 0;
   out_8378149780976285964[282] = 0;
   out_8378149780976285964[283] = 0;
   out_8378149780976285964[284] = 0;
   out_8378149780976285964[285] = 1;
   out_8378149780976285964[286] = 0;
   out_8378149780976285964[287] = 0;
   out_8378149780976285964[288] = 0;
   out_8378149780976285964[289] = 0;
   out_8378149780976285964[290] = 0;
   out_8378149780976285964[291] = 0;
   out_8378149780976285964[292] = 0;
   out_8378149780976285964[293] = 0;
   out_8378149780976285964[294] = 0;
   out_8378149780976285964[295] = 0;
   out_8378149780976285964[296] = 0;
   out_8378149780976285964[297] = 0;
   out_8378149780976285964[298] = 0;
   out_8378149780976285964[299] = 0;
   out_8378149780976285964[300] = 0;
   out_8378149780976285964[301] = 0;
   out_8378149780976285964[302] = 0;
   out_8378149780976285964[303] = 0;
   out_8378149780976285964[304] = 1;
   out_8378149780976285964[305] = 0;
   out_8378149780976285964[306] = 0;
   out_8378149780976285964[307] = 0;
   out_8378149780976285964[308] = 0;
   out_8378149780976285964[309] = 0;
   out_8378149780976285964[310] = 0;
   out_8378149780976285964[311] = 0;
   out_8378149780976285964[312] = 0;
   out_8378149780976285964[313] = 0;
   out_8378149780976285964[314] = 0;
   out_8378149780976285964[315] = 0;
   out_8378149780976285964[316] = 0;
   out_8378149780976285964[317] = 0;
   out_8378149780976285964[318] = 0;
   out_8378149780976285964[319] = 0;
   out_8378149780976285964[320] = 0;
   out_8378149780976285964[321] = 0;
   out_8378149780976285964[322] = 0;
   out_8378149780976285964[323] = 1;
}
void h_4(double *state, double *unused, double *out_4899988688020546613) {
   out_4899988688020546613[0] = state[6] + state[9];
   out_4899988688020546613[1] = state[7] + state[10];
   out_4899988688020546613[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_164768923338997571) {
   out_164768923338997571[0] = 0;
   out_164768923338997571[1] = 0;
   out_164768923338997571[2] = 0;
   out_164768923338997571[3] = 0;
   out_164768923338997571[4] = 0;
   out_164768923338997571[5] = 0;
   out_164768923338997571[6] = 1;
   out_164768923338997571[7] = 0;
   out_164768923338997571[8] = 0;
   out_164768923338997571[9] = 1;
   out_164768923338997571[10] = 0;
   out_164768923338997571[11] = 0;
   out_164768923338997571[12] = 0;
   out_164768923338997571[13] = 0;
   out_164768923338997571[14] = 0;
   out_164768923338997571[15] = 0;
   out_164768923338997571[16] = 0;
   out_164768923338997571[17] = 0;
   out_164768923338997571[18] = 0;
   out_164768923338997571[19] = 0;
   out_164768923338997571[20] = 0;
   out_164768923338997571[21] = 0;
   out_164768923338997571[22] = 0;
   out_164768923338997571[23] = 0;
   out_164768923338997571[24] = 0;
   out_164768923338997571[25] = 1;
   out_164768923338997571[26] = 0;
   out_164768923338997571[27] = 0;
   out_164768923338997571[28] = 1;
   out_164768923338997571[29] = 0;
   out_164768923338997571[30] = 0;
   out_164768923338997571[31] = 0;
   out_164768923338997571[32] = 0;
   out_164768923338997571[33] = 0;
   out_164768923338997571[34] = 0;
   out_164768923338997571[35] = 0;
   out_164768923338997571[36] = 0;
   out_164768923338997571[37] = 0;
   out_164768923338997571[38] = 0;
   out_164768923338997571[39] = 0;
   out_164768923338997571[40] = 0;
   out_164768923338997571[41] = 0;
   out_164768923338997571[42] = 0;
   out_164768923338997571[43] = 0;
   out_164768923338997571[44] = 1;
   out_164768923338997571[45] = 0;
   out_164768923338997571[46] = 0;
   out_164768923338997571[47] = 1;
   out_164768923338997571[48] = 0;
   out_164768923338997571[49] = 0;
   out_164768923338997571[50] = 0;
   out_164768923338997571[51] = 0;
   out_164768923338997571[52] = 0;
   out_164768923338997571[53] = 0;
}
void h_10(double *state, double *unused, double *out_2452547679430767812) {
   out_2452547679430767812[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_2452547679430767812[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_2452547679430767812[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_7093096689566945929) {
   out_7093096689566945929[0] = 0;
   out_7093096689566945929[1] = 9.8100000000000005*cos(state[1]);
   out_7093096689566945929[2] = 0;
   out_7093096689566945929[3] = 0;
   out_7093096689566945929[4] = -state[8];
   out_7093096689566945929[5] = state[7];
   out_7093096689566945929[6] = 0;
   out_7093096689566945929[7] = state[5];
   out_7093096689566945929[8] = -state[4];
   out_7093096689566945929[9] = 0;
   out_7093096689566945929[10] = 0;
   out_7093096689566945929[11] = 0;
   out_7093096689566945929[12] = 1;
   out_7093096689566945929[13] = 0;
   out_7093096689566945929[14] = 0;
   out_7093096689566945929[15] = 1;
   out_7093096689566945929[16] = 0;
   out_7093096689566945929[17] = 0;
   out_7093096689566945929[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_7093096689566945929[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_7093096689566945929[20] = 0;
   out_7093096689566945929[21] = state[8];
   out_7093096689566945929[22] = 0;
   out_7093096689566945929[23] = -state[6];
   out_7093096689566945929[24] = -state[5];
   out_7093096689566945929[25] = 0;
   out_7093096689566945929[26] = state[3];
   out_7093096689566945929[27] = 0;
   out_7093096689566945929[28] = 0;
   out_7093096689566945929[29] = 0;
   out_7093096689566945929[30] = 0;
   out_7093096689566945929[31] = 1;
   out_7093096689566945929[32] = 0;
   out_7093096689566945929[33] = 0;
   out_7093096689566945929[34] = 1;
   out_7093096689566945929[35] = 0;
   out_7093096689566945929[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_7093096689566945929[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_7093096689566945929[38] = 0;
   out_7093096689566945929[39] = -state[7];
   out_7093096689566945929[40] = state[6];
   out_7093096689566945929[41] = 0;
   out_7093096689566945929[42] = state[4];
   out_7093096689566945929[43] = -state[3];
   out_7093096689566945929[44] = 0;
   out_7093096689566945929[45] = 0;
   out_7093096689566945929[46] = 0;
   out_7093096689566945929[47] = 0;
   out_7093096689566945929[48] = 0;
   out_7093096689566945929[49] = 0;
   out_7093096689566945929[50] = 1;
   out_7093096689566945929[51] = 0;
   out_7093096689566945929[52] = 0;
   out_7093096689566945929[53] = 1;
}
void h_13(double *state, double *unused, double *out_5828407990053396211) {
   out_5828407990053396211[0] = state[3];
   out_5828407990053396211[1] = state[4];
   out_5828407990053396211[2] = state[5];
}
void H_13(double *state, double *unused, double *out_7775400131655698500) {
   out_7775400131655698500[0] = 0;
   out_7775400131655698500[1] = 0;
   out_7775400131655698500[2] = 0;
   out_7775400131655698500[3] = 1;
   out_7775400131655698500[4] = 0;
   out_7775400131655698500[5] = 0;
   out_7775400131655698500[6] = 0;
   out_7775400131655698500[7] = 0;
   out_7775400131655698500[8] = 0;
   out_7775400131655698500[9] = 0;
   out_7775400131655698500[10] = 0;
   out_7775400131655698500[11] = 0;
   out_7775400131655698500[12] = 0;
   out_7775400131655698500[13] = 0;
   out_7775400131655698500[14] = 0;
   out_7775400131655698500[15] = 0;
   out_7775400131655698500[16] = 0;
   out_7775400131655698500[17] = 0;
   out_7775400131655698500[18] = 0;
   out_7775400131655698500[19] = 0;
   out_7775400131655698500[20] = 0;
   out_7775400131655698500[21] = 0;
   out_7775400131655698500[22] = 1;
   out_7775400131655698500[23] = 0;
   out_7775400131655698500[24] = 0;
   out_7775400131655698500[25] = 0;
   out_7775400131655698500[26] = 0;
   out_7775400131655698500[27] = 0;
   out_7775400131655698500[28] = 0;
   out_7775400131655698500[29] = 0;
   out_7775400131655698500[30] = 0;
   out_7775400131655698500[31] = 0;
   out_7775400131655698500[32] = 0;
   out_7775400131655698500[33] = 0;
   out_7775400131655698500[34] = 0;
   out_7775400131655698500[35] = 0;
   out_7775400131655698500[36] = 0;
   out_7775400131655698500[37] = 0;
   out_7775400131655698500[38] = 0;
   out_7775400131655698500[39] = 0;
   out_7775400131655698500[40] = 0;
   out_7775400131655698500[41] = 1;
   out_7775400131655698500[42] = 0;
   out_7775400131655698500[43] = 0;
   out_7775400131655698500[44] = 0;
   out_7775400131655698500[45] = 0;
   out_7775400131655698500[46] = 0;
   out_7775400131655698500[47] = 0;
   out_7775400131655698500[48] = 0;
   out_7775400131655698500[49] = 0;
   out_7775400131655698500[50] = 0;
   out_7775400131655698500[51] = 0;
   out_7775400131655698500[52] = 0;
   out_7775400131655698500[53] = 0;
}
void h_14(double *state, double *unused, double *out_5366740242702025530) {
   out_5366740242702025530[0] = state[6];
   out_5366740242702025530[1] = state[7];
   out_5366740242702025530[2] = state[8];
}
void H_14(double *state, double *unused, double *out_4128009779678482100) {
   out_4128009779678482100[0] = 0;
   out_4128009779678482100[1] = 0;
   out_4128009779678482100[2] = 0;
   out_4128009779678482100[3] = 0;
   out_4128009779678482100[4] = 0;
   out_4128009779678482100[5] = 0;
   out_4128009779678482100[6] = 1;
   out_4128009779678482100[7] = 0;
   out_4128009779678482100[8] = 0;
   out_4128009779678482100[9] = 0;
   out_4128009779678482100[10] = 0;
   out_4128009779678482100[11] = 0;
   out_4128009779678482100[12] = 0;
   out_4128009779678482100[13] = 0;
   out_4128009779678482100[14] = 0;
   out_4128009779678482100[15] = 0;
   out_4128009779678482100[16] = 0;
   out_4128009779678482100[17] = 0;
   out_4128009779678482100[18] = 0;
   out_4128009779678482100[19] = 0;
   out_4128009779678482100[20] = 0;
   out_4128009779678482100[21] = 0;
   out_4128009779678482100[22] = 0;
   out_4128009779678482100[23] = 0;
   out_4128009779678482100[24] = 0;
   out_4128009779678482100[25] = 1;
   out_4128009779678482100[26] = 0;
   out_4128009779678482100[27] = 0;
   out_4128009779678482100[28] = 0;
   out_4128009779678482100[29] = 0;
   out_4128009779678482100[30] = 0;
   out_4128009779678482100[31] = 0;
   out_4128009779678482100[32] = 0;
   out_4128009779678482100[33] = 0;
   out_4128009779678482100[34] = 0;
   out_4128009779678482100[35] = 0;
   out_4128009779678482100[36] = 0;
   out_4128009779678482100[37] = 0;
   out_4128009779678482100[38] = 0;
   out_4128009779678482100[39] = 0;
   out_4128009779678482100[40] = 0;
   out_4128009779678482100[41] = 0;
   out_4128009779678482100[42] = 0;
   out_4128009779678482100[43] = 0;
   out_4128009779678482100[44] = 1;
   out_4128009779678482100[45] = 0;
   out_4128009779678482100[46] = 0;
   out_4128009779678482100[47] = 0;
   out_4128009779678482100[48] = 0;
   out_4128009779678482100[49] = 0;
   out_4128009779678482100[50] = 0;
   out_4128009779678482100[51] = 0;
   out_4128009779678482100[52] = 0;
   out_4128009779678482100[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_6118320167566726125) {
  err_fun(nom_x, delta_x, out_6118320167566726125);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_3146732867564947581) {
  inv_err_fun(nom_x, true_x, out_3146732867564947581);
}
void pose_H_mod_fun(double *state, double *out_3365178824440467595) {
  H_mod_fun(state, out_3365178824440467595);
}
void pose_f_fun(double *state, double dt, double *out_3565856400180652617) {
  f_fun(state,  dt, out_3565856400180652617);
}
void pose_F_fun(double *state, double dt, double *out_8378149780976285964) {
  F_fun(state,  dt, out_8378149780976285964);
}
void pose_h_4(double *state, double *unused, double *out_4899988688020546613) {
  h_4(state, unused, out_4899988688020546613);
}
void pose_H_4(double *state, double *unused, double *out_164768923338997571) {
  H_4(state, unused, out_164768923338997571);
}
void pose_h_10(double *state, double *unused, double *out_2452547679430767812) {
  h_10(state, unused, out_2452547679430767812);
}
void pose_H_10(double *state, double *unused, double *out_7093096689566945929) {
  H_10(state, unused, out_7093096689566945929);
}
void pose_h_13(double *state, double *unused, double *out_5828407990053396211) {
  h_13(state, unused, out_5828407990053396211);
}
void pose_H_13(double *state, double *unused, double *out_7775400131655698500) {
  H_13(state, unused, out_7775400131655698500);
}
void pose_h_14(double *state, double *unused, double *out_5366740242702025530) {
  h_14(state, unused, out_5366740242702025530);
}
void pose_H_14(double *state, double *unused, double *out_4128009779678482100) {
  H_14(state, unused, out_4128009779678482100);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
