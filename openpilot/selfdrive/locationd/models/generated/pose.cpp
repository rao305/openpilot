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
void err_fun(double *nom_x, double *delta_x, double *out_6683214389116044351) {
   out_6683214389116044351[0] = delta_x[0] + nom_x[0];
   out_6683214389116044351[1] = delta_x[1] + nom_x[1];
   out_6683214389116044351[2] = delta_x[2] + nom_x[2];
   out_6683214389116044351[3] = delta_x[3] + nom_x[3];
   out_6683214389116044351[4] = delta_x[4] + nom_x[4];
   out_6683214389116044351[5] = delta_x[5] + nom_x[5];
   out_6683214389116044351[6] = delta_x[6] + nom_x[6];
   out_6683214389116044351[7] = delta_x[7] + nom_x[7];
   out_6683214389116044351[8] = delta_x[8] + nom_x[8];
   out_6683214389116044351[9] = delta_x[9] + nom_x[9];
   out_6683214389116044351[10] = delta_x[10] + nom_x[10];
   out_6683214389116044351[11] = delta_x[11] + nom_x[11];
   out_6683214389116044351[12] = delta_x[12] + nom_x[12];
   out_6683214389116044351[13] = delta_x[13] + nom_x[13];
   out_6683214389116044351[14] = delta_x[14] + nom_x[14];
   out_6683214389116044351[15] = delta_x[15] + nom_x[15];
   out_6683214389116044351[16] = delta_x[16] + nom_x[16];
   out_6683214389116044351[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_329684693884847403) {
   out_329684693884847403[0] = -nom_x[0] + true_x[0];
   out_329684693884847403[1] = -nom_x[1] + true_x[1];
   out_329684693884847403[2] = -nom_x[2] + true_x[2];
   out_329684693884847403[3] = -nom_x[3] + true_x[3];
   out_329684693884847403[4] = -nom_x[4] + true_x[4];
   out_329684693884847403[5] = -nom_x[5] + true_x[5];
   out_329684693884847403[6] = -nom_x[6] + true_x[6];
   out_329684693884847403[7] = -nom_x[7] + true_x[7];
   out_329684693884847403[8] = -nom_x[8] + true_x[8];
   out_329684693884847403[9] = -nom_x[9] + true_x[9];
   out_329684693884847403[10] = -nom_x[10] + true_x[10];
   out_329684693884847403[11] = -nom_x[11] + true_x[11];
   out_329684693884847403[12] = -nom_x[12] + true_x[12];
   out_329684693884847403[13] = -nom_x[13] + true_x[13];
   out_329684693884847403[14] = -nom_x[14] + true_x[14];
   out_329684693884847403[15] = -nom_x[15] + true_x[15];
   out_329684693884847403[16] = -nom_x[16] + true_x[16];
   out_329684693884847403[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_7620963471565283710) {
   out_7620963471565283710[0] = 1.0;
   out_7620963471565283710[1] = 0.0;
   out_7620963471565283710[2] = 0.0;
   out_7620963471565283710[3] = 0.0;
   out_7620963471565283710[4] = 0.0;
   out_7620963471565283710[5] = 0.0;
   out_7620963471565283710[6] = 0.0;
   out_7620963471565283710[7] = 0.0;
   out_7620963471565283710[8] = 0.0;
   out_7620963471565283710[9] = 0.0;
   out_7620963471565283710[10] = 0.0;
   out_7620963471565283710[11] = 0.0;
   out_7620963471565283710[12] = 0.0;
   out_7620963471565283710[13] = 0.0;
   out_7620963471565283710[14] = 0.0;
   out_7620963471565283710[15] = 0.0;
   out_7620963471565283710[16] = 0.0;
   out_7620963471565283710[17] = 0.0;
   out_7620963471565283710[18] = 0.0;
   out_7620963471565283710[19] = 1.0;
   out_7620963471565283710[20] = 0.0;
   out_7620963471565283710[21] = 0.0;
   out_7620963471565283710[22] = 0.0;
   out_7620963471565283710[23] = 0.0;
   out_7620963471565283710[24] = 0.0;
   out_7620963471565283710[25] = 0.0;
   out_7620963471565283710[26] = 0.0;
   out_7620963471565283710[27] = 0.0;
   out_7620963471565283710[28] = 0.0;
   out_7620963471565283710[29] = 0.0;
   out_7620963471565283710[30] = 0.0;
   out_7620963471565283710[31] = 0.0;
   out_7620963471565283710[32] = 0.0;
   out_7620963471565283710[33] = 0.0;
   out_7620963471565283710[34] = 0.0;
   out_7620963471565283710[35] = 0.0;
   out_7620963471565283710[36] = 0.0;
   out_7620963471565283710[37] = 0.0;
   out_7620963471565283710[38] = 1.0;
   out_7620963471565283710[39] = 0.0;
   out_7620963471565283710[40] = 0.0;
   out_7620963471565283710[41] = 0.0;
   out_7620963471565283710[42] = 0.0;
   out_7620963471565283710[43] = 0.0;
   out_7620963471565283710[44] = 0.0;
   out_7620963471565283710[45] = 0.0;
   out_7620963471565283710[46] = 0.0;
   out_7620963471565283710[47] = 0.0;
   out_7620963471565283710[48] = 0.0;
   out_7620963471565283710[49] = 0.0;
   out_7620963471565283710[50] = 0.0;
   out_7620963471565283710[51] = 0.0;
   out_7620963471565283710[52] = 0.0;
   out_7620963471565283710[53] = 0.0;
   out_7620963471565283710[54] = 0.0;
   out_7620963471565283710[55] = 0.0;
   out_7620963471565283710[56] = 0.0;
   out_7620963471565283710[57] = 1.0;
   out_7620963471565283710[58] = 0.0;
   out_7620963471565283710[59] = 0.0;
   out_7620963471565283710[60] = 0.0;
   out_7620963471565283710[61] = 0.0;
   out_7620963471565283710[62] = 0.0;
   out_7620963471565283710[63] = 0.0;
   out_7620963471565283710[64] = 0.0;
   out_7620963471565283710[65] = 0.0;
   out_7620963471565283710[66] = 0.0;
   out_7620963471565283710[67] = 0.0;
   out_7620963471565283710[68] = 0.0;
   out_7620963471565283710[69] = 0.0;
   out_7620963471565283710[70] = 0.0;
   out_7620963471565283710[71] = 0.0;
   out_7620963471565283710[72] = 0.0;
   out_7620963471565283710[73] = 0.0;
   out_7620963471565283710[74] = 0.0;
   out_7620963471565283710[75] = 0.0;
   out_7620963471565283710[76] = 1.0;
   out_7620963471565283710[77] = 0.0;
   out_7620963471565283710[78] = 0.0;
   out_7620963471565283710[79] = 0.0;
   out_7620963471565283710[80] = 0.0;
   out_7620963471565283710[81] = 0.0;
   out_7620963471565283710[82] = 0.0;
   out_7620963471565283710[83] = 0.0;
   out_7620963471565283710[84] = 0.0;
   out_7620963471565283710[85] = 0.0;
   out_7620963471565283710[86] = 0.0;
   out_7620963471565283710[87] = 0.0;
   out_7620963471565283710[88] = 0.0;
   out_7620963471565283710[89] = 0.0;
   out_7620963471565283710[90] = 0.0;
   out_7620963471565283710[91] = 0.0;
   out_7620963471565283710[92] = 0.0;
   out_7620963471565283710[93] = 0.0;
   out_7620963471565283710[94] = 0.0;
   out_7620963471565283710[95] = 1.0;
   out_7620963471565283710[96] = 0.0;
   out_7620963471565283710[97] = 0.0;
   out_7620963471565283710[98] = 0.0;
   out_7620963471565283710[99] = 0.0;
   out_7620963471565283710[100] = 0.0;
   out_7620963471565283710[101] = 0.0;
   out_7620963471565283710[102] = 0.0;
   out_7620963471565283710[103] = 0.0;
   out_7620963471565283710[104] = 0.0;
   out_7620963471565283710[105] = 0.0;
   out_7620963471565283710[106] = 0.0;
   out_7620963471565283710[107] = 0.0;
   out_7620963471565283710[108] = 0.0;
   out_7620963471565283710[109] = 0.0;
   out_7620963471565283710[110] = 0.0;
   out_7620963471565283710[111] = 0.0;
   out_7620963471565283710[112] = 0.0;
   out_7620963471565283710[113] = 0.0;
   out_7620963471565283710[114] = 1.0;
   out_7620963471565283710[115] = 0.0;
   out_7620963471565283710[116] = 0.0;
   out_7620963471565283710[117] = 0.0;
   out_7620963471565283710[118] = 0.0;
   out_7620963471565283710[119] = 0.0;
   out_7620963471565283710[120] = 0.0;
   out_7620963471565283710[121] = 0.0;
   out_7620963471565283710[122] = 0.0;
   out_7620963471565283710[123] = 0.0;
   out_7620963471565283710[124] = 0.0;
   out_7620963471565283710[125] = 0.0;
   out_7620963471565283710[126] = 0.0;
   out_7620963471565283710[127] = 0.0;
   out_7620963471565283710[128] = 0.0;
   out_7620963471565283710[129] = 0.0;
   out_7620963471565283710[130] = 0.0;
   out_7620963471565283710[131] = 0.0;
   out_7620963471565283710[132] = 0.0;
   out_7620963471565283710[133] = 1.0;
   out_7620963471565283710[134] = 0.0;
   out_7620963471565283710[135] = 0.0;
   out_7620963471565283710[136] = 0.0;
   out_7620963471565283710[137] = 0.0;
   out_7620963471565283710[138] = 0.0;
   out_7620963471565283710[139] = 0.0;
   out_7620963471565283710[140] = 0.0;
   out_7620963471565283710[141] = 0.0;
   out_7620963471565283710[142] = 0.0;
   out_7620963471565283710[143] = 0.0;
   out_7620963471565283710[144] = 0.0;
   out_7620963471565283710[145] = 0.0;
   out_7620963471565283710[146] = 0.0;
   out_7620963471565283710[147] = 0.0;
   out_7620963471565283710[148] = 0.0;
   out_7620963471565283710[149] = 0.0;
   out_7620963471565283710[150] = 0.0;
   out_7620963471565283710[151] = 0.0;
   out_7620963471565283710[152] = 1.0;
   out_7620963471565283710[153] = 0.0;
   out_7620963471565283710[154] = 0.0;
   out_7620963471565283710[155] = 0.0;
   out_7620963471565283710[156] = 0.0;
   out_7620963471565283710[157] = 0.0;
   out_7620963471565283710[158] = 0.0;
   out_7620963471565283710[159] = 0.0;
   out_7620963471565283710[160] = 0.0;
   out_7620963471565283710[161] = 0.0;
   out_7620963471565283710[162] = 0.0;
   out_7620963471565283710[163] = 0.0;
   out_7620963471565283710[164] = 0.0;
   out_7620963471565283710[165] = 0.0;
   out_7620963471565283710[166] = 0.0;
   out_7620963471565283710[167] = 0.0;
   out_7620963471565283710[168] = 0.0;
   out_7620963471565283710[169] = 0.0;
   out_7620963471565283710[170] = 0.0;
   out_7620963471565283710[171] = 1.0;
   out_7620963471565283710[172] = 0.0;
   out_7620963471565283710[173] = 0.0;
   out_7620963471565283710[174] = 0.0;
   out_7620963471565283710[175] = 0.0;
   out_7620963471565283710[176] = 0.0;
   out_7620963471565283710[177] = 0.0;
   out_7620963471565283710[178] = 0.0;
   out_7620963471565283710[179] = 0.0;
   out_7620963471565283710[180] = 0.0;
   out_7620963471565283710[181] = 0.0;
   out_7620963471565283710[182] = 0.0;
   out_7620963471565283710[183] = 0.0;
   out_7620963471565283710[184] = 0.0;
   out_7620963471565283710[185] = 0.0;
   out_7620963471565283710[186] = 0.0;
   out_7620963471565283710[187] = 0.0;
   out_7620963471565283710[188] = 0.0;
   out_7620963471565283710[189] = 0.0;
   out_7620963471565283710[190] = 1.0;
   out_7620963471565283710[191] = 0.0;
   out_7620963471565283710[192] = 0.0;
   out_7620963471565283710[193] = 0.0;
   out_7620963471565283710[194] = 0.0;
   out_7620963471565283710[195] = 0.0;
   out_7620963471565283710[196] = 0.0;
   out_7620963471565283710[197] = 0.0;
   out_7620963471565283710[198] = 0.0;
   out_7620963471565283710[199] = 0.0;
   out_7620963471565283710[200] = 0.0;
   out_7620963471565283710[201] = 0.0;
   out_7620963471565283710[202] = 0.0;
   out_7620963471565283710[203] = 0.0;
   out_7620963471565283710[204] = 0.0;
   out_7620963471565283710[205] = 0.0;
   out_7620963471565283710[206] = 0.0;
   out_7620963471565283710[207] = 0.0;
   out_7620963471565283710[208] = 0.0;
   out_7620963471565283710[209] = 1.0;
   out_7620963471565283710[210] = 0.0;
   out_7620963471565283710[211] = 0.0;
   out_7620963471565283710[212] = 0.0;
   out_7620963471565283710[213] = 0.0;
   out_7620963471565283710[214] = 0.0;
   out_7620963471565283710[215] = 0.0;
   out_7620963471565283710[216] = 0.0;
   out_7620963471565283710[217] = 0.0;
   out_7620963471565283710[218] = 0.0;
   out_7620963471565283710[219] = 0.0;
   out_7620963471565283710[220] = 0.0;
   out_7620963471565283710[221] = 0.0;
   out_7620963471565283710[222] = 0.0;
   out_7620963471565283710[223] = 0.0;
   out_7620963471565283710[224] = 0.0;
   out_7620963471565283710[225] = 0.0;
   out_7620963471565283710[226] = 0.0;
   out_7620963471565283710[227] = 0.0;
   out_7620963471565283710[228] = 1.0;
   out_7620963471565283710[229] = 0.0;
   out_7620963471565283710[230] = 0.0;
   out_7620963471565283710[231] = 0.0;
   out_7620963471565283710[232] = 0.0;
   out_7620963471565283710[233] = 0.0;
   out_7620963471565283710[234] = 0.0;
   out_7620963471565283710[235] = 0.0;
   out_7620963471565283710[236] = 0.0;
   out_7620963471565283710[237] = 0.0;
   out_7620963471565283710[238] = 0.0;
   out_7620963471565283710[239] = 0.0;
   out_7620963471565283710[240] = 0.0;
   out_7620963471565283710[241] = 0.0;
   out_7620963471565283710[242] = 0.0;
   out_7620963471565283710[243] = 0.0;
   out_7620963471565283710[244] = 0.0;
   out_7620963471565283710[245] = 0.0;
   out_7620963471565283710[246] = 0.0;
   out_7620963471565283710[247] = 1.0;
   out_7620963471565283710[248] = 0.0;
   out_7620963471565283710[249] = 0.0;
   out_7620963471565283710[250] = 0.0;
   out_7620963471565283710[251] = 0.0;
   out_7620963471565283710[252] = 0.0;
   out_7620963471565283710[253] = 0.0;
   out_7620963471565283710[254] = 0.0;
   out_7620963471565283710[255] = 0.0;
   out_7620963471565283710[256] = 0.0;
   out_7620963471565283710[257] = 0.0;
   out_7620963471565283710[258] = 0.0;
   out_7620963471565283710[259] = 0.0;
   out_7620963471565283710[260] = 0.0;
   out_7620963471565283710[261] = 0.0;
   out_7620963471565283710[262] = 0.0;
   out_7620963471565283710[263] = 0.0;
   out_7620963471565283710[264] = 0.0;
   out_7620963471565283710[265] = 0.0;
   out_7620963471565283710[266] = 1.0;
   out_7620963471565283710[267] = 0.0;
   out_7620963471565283710[268] = 0.0;
   out_7620963471565283710[269] = 0.0;
   out_7620963471565283710[270] = 0.0;
   out_7620963471565283710[271] = 0.0;
   out_7620963471565283710[272] = 0.0;
   out_7620963471565283710[273] = 0.0;
   out_7620963471565283710[274] = 0.0;
   out_7620963471565283710[275] = 0.0;
   out_7620963471565283710[276] = 0.0;
   out_7620963471565283710[277] = 0.0;
   out_7620963471565283710[278] = 0.0;
   out_7620963471565283710[279] = 0.0;
   out_7620963471565283710[280] = 0.0;
   out_7620963471565283710[281] = 0.0;
   out_7620963471565283710[282] = 0.0;
   out_7620963471565283710[283] = 0.0;
   out_7620963471565283710[284] = 0.0;
   out_7620963471565283710[285] = 1.0;
   out_7620963471565283710[286] = 0.0;
   out_7620963471565283710[287] = 0.0;
   out_7620963471565283710[288] = 0.0;
   out_7620963471565283710[289] = 0.0;
   out_7620963471565283710[290] = 0.0;
   out_7620963471565283710[291] = 0.0;
   out_7620963471565283710[292] = 0.0;
   out_7620963471565283710[293] = 0.0;
   out_7620963471565283710[294] = 0.0;
   out_7620963471565283710[295] = 0.0;
   out_7620963471565283710[296] = 0.0;
   out_7620963471565283710[297] = 0.0;
   out_7620963471565283710[298] = 0.0;
   out_7620963471565283710[299] = 0.0;
   out_7620963471565283710[300] = 0.0;
   out_7620963471565283710[301] = 0.0;
   out_7620963471565283710[302] = 0.0;
   out_7620963471565283710[303] = 0.0;
   out_7620963471565283710[304] = 1.0;
   out_7620963471565283710[305] = 0.0;
   out_7620963471565283710[306] = 0.0;
   out_7620963471565283710[307] = 0.0;
   out_7620963471565283710[308] = 0.0;
   out_7620963471565283710[309] = 0.0;
   out_7620963471565283710[310] = 0.0;
   out_7620963471565283710[311] = 0.0;
   out_7620963471565283710[312] = 0.0;
   out_7620963471565283710[313] = 0.0;
   out_7620963471565283710[314] = 0.0;
   out_7620963471565283710[315] = 0.0;
   out_7620963471565283710[316] = 0.0;
   out_7620963471565283710[317] = 0.0;
   out_7620963471565283710[318] = 0.0;
   out_7620963471565283710[319] = 0.0;
   out_7620963471565283710[320] = 0.0;
   out_7620963471565283710[321] = 0.0;
   out_7620963471565283710[322] = 0.0;
   out_7620963471565283710[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_5877335478000454987) {
   out_5877335478000454987[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_5877335478000454987[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_5877335478000454987[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_5877335478000454987[3] = dt*state[12] + state[3];
   out_5877335478000454987[4] = dt*state[13] + state[4];
   out_5877335478000454987[5] = dt*state[14] + state[5];
   out_5877335478000454987[6] = state[6];
   out_5877335478000454987[7] = state[7];
   out_5877335478000454987[8] = state[8];
   out_5877335478000454987[9] = state[9];
   out_5877335478000454987[10] = state[10];
   out_5877335478000454987[11] = state[11];
   out_5877335478000454987[12] = state[12];
   out_5877335478000454987[13] = state[13];
   out_5877335478000454987[14] = state[14];
   out_5877335478000454987[15] = state[15];
   out_5877335478000454987[16] = state[16];
   out_5877335478000454987[17] = state[17];
}
void F_fun(double *state, double dt, double *out_9147671703665425348) {
   out_9147671703665425348[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_9147671703665425348[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_9147671703665425348[2] = 0;
   out_9147671703665425348[3] = 0;
   out_9147671703665425348[4] = 0;
   out_9147671703665425348[5] = 0;
   out_9147671703665425348[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_9147671703665425348[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_9147671703665425348[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_9147671703665425348[9] = 0;
   out_9147671703665425348[10] = 0;
   out_9147671703665425348[11] = 0;
   out_9147671703665425348[12] = 0;
   out_9147671703665425348[13] = 0;
   out_9147671703665425348[14] = 0;
   out_9147671703665425348[15] = 0;
   out_9147671703665425348[16] = 0;
   out_9147671703665425348[17] = 0;
   out_9147671703665425348[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_9147671703665425348[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_9147671703665425348[20] = 0;
   out_9147671703665425348[21] = 0;
   out_9147671703665425348[22] = 0;
   out_9147671703665425348[23] = 0;
   out_9147671703665425348[24] = 0;
   out_9147671703665425348[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_9147671703665425348[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_9147671703665425348[27] = 0;
   out_9147671703665425348[28] = 0;
   out_9147671703665425348[29] = 0;
   out_9147671703665425348[30] = 0;
   out_9147671703665425348[31] = 0;
   out_9147671703665425348[32] = 0;
   out_9147671703665425348[33] = 0;
   out_9147671703665425348[34] = 0;
   out_9147671703665425348[35] = 0;
   out_9147671703665425348[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_9147671703665425348[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_9147671703665425348[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_9147671703665425348[39] = 0;
   out_9147671703665425348[40] = 0;
   out_9147671703665425348[41] = 0;
   out_9147671703665425348[42] = 0;
   out_9147671703665425348[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_9147671703665425348[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_9147671703665425348[45] = 0;
   out_9147671703665425348[46] = 0;
   out_9147671703665425348[47] = 0;
   out_9147671703665425348[48] = 0;
   out_9147671703665425348[49] = 0;
   out_9147671703665425348[50] = 0;
   out_9147671703665425348[51] = 0;
   out_9147671703665425348[52] = 0;
   out_9147671703665425348[53] = 0;
   out_9147671703665425348[54] = 0;
   out_9147671703665425348[55] = 0;
   out_9147671703665425348[56] = 0;
   out_9147671703665425348[57] = 1;
   out_9147671703665425348[58] = 0;
   out_9147671703665425348[59] = 0;
   out_9147671703665425348[60] = 0;
   out_9147671703665425348[61] = 0;
   out_9147671703665425348[62] = 0;
   out_9147671703665425348[63] = 0;
   out_9147671703665425348[64] = 0;
   out_9147671703665425348[65] = 0;
   out_9147671703665425348[66] = dt;
   out_9147671703665425348[67] = 0;
   out_9147671703665425348[68] = 0;
   out_9147671703665425348[69] = 0;
   out_9147671703665425348[70] = 0;
   out_9147671703665425348[71] = 0;
   out_9147671703665425348[72] = 0;
   out_9147671703665425348[73] = 0;
   out_9147671703665425348[74] = 0;
   out_9147671703665425348[75] = 0;
   out_9147671703665425348[76] = 1;
   out_9147671703665425348[77] = 0;
   out_9147671703665425348[78] = 0;
   out_9147671703665425348[79] = 0;
   out_9147671703665425348[80] = 0;
   out_9147671703665425348[81] = 0;
   out_9147671703665425348[82] = 0;
   out_9147671703665425348[83] = 0;
   out_9147671703665425348[84] = 0;
   out_9147671703665425348[85] = dt;
   out_9147671703665425348[86] = 0;
   out_9147671703665425348[87] = 0;
   out_9147671703665425348[88] = 0;
   out_9147671703665425348[89] = 0;
   out_9147671703665425348[90] = 0;
   out_9147671703665425348[91] = 0;
   out_9147671703665425348[92] = 0;
   out_9147671703665425348[93] = 0;
   out_9147671703665425348[94] = 0;
   out_9147671703665425348[95] = 1;
   out_9147671703665425348[96] = 0;
   out_9147671703665425348[97] = 0;
   out_9147671703665425348[98] = 0;
   out_9147671703665425348[99] = 0;
   out_9147671703665425348[100] = 0;
   out_9147671703665425348[101] = 0;
   out_9147671703665425348[102] = 0;
   out_9147671703665425348[103] = 0;
   out_9147671703665425348[104] = dt;
   out_9147671703665425348[105] = 0;
   out_9147671703665425348[106] = 0;
   out_9147671703665425348[107] = 0;
   out_9147671703665425348[108] = 0;
   out_9147671703665425348[109] = 0;
   out_9147671703665425348[110] = 0;
   out_9147671703665425348[111] = 0;
   out_9147671703665425348[112] = 0;
   out_9147671703665425348[113] = 0;
   out_9147671703665425348[114] = 1;
   out_9147671703665425348[115] = 0;
   out_9147671703665425348[116] = 0;
   out_9147671703665425348[117] = 0;
   out_9147671703665425348[118] = 0;
   out_9147671703665425348[119] = 0;
   out_9147671703665425348[120] = 0;
   out_9147671703665425348[121] = 0;
   out_9147671703665425348[122] = 0;
   out_9147671703665425348[123] = 0;
   out_9147671703665425348[124] = 0;
   out_9147671703665425348[125] = 0;
   out_9147671703665425348[126] = 0;
   out_9147671703665425348[127] = 0;
   out_9147671703665425348[128] = 0;
   out_9147671703665425348[129] = 0;
   out_9147671703665425348[130] = 0;
   out_9147671703665425348[131] = 0;
   out_9147671703665425348[132] = 0;
   out_9147671703665425348[133] = 1;
   out_9147671703665425348[134] = 0;
   out_9147671703665425348[135] = 0;
   out_9147671703665425348[136] = 0;
   out_9147671703665425348[137] = 0;
   out_9147671703665425348[138] = 0;
   out_9147671703665425348[139] = 0;
   out_9147671703665425348[140] = 0;
   out_9147671703665425348[141] = 0;
   out_9147671703665425348[142] = 0;
   out_9147671703665425348[143] = 0;
   out_9147671703665425348[144] = 0;
   out_9147671703665425348[145] = 0;
   out_9147671703665425348[146] = 0;
   out_9147671703665425348[147] = 0;
   out_9147671703665425348[148] = 0;
   out_9147671703665425348[149] = 0;
   out_9147671703665425348[150] = 0;
   out_9147671703665425348[151] = 0;
   out_9147671703665425348[152] = 1;
   out_9147671703665425348[153] = 0;
   out_9147671703665425348[154] = 0;
   out_9147671703665425348[155] = 0;
   out_9147671703665425348[156] = 0;
   out_9147671703665425348[157] = 0;
   out_9147671703665425348[158] = 0;
   out_9147671703665425348[159] = 0;
   out_9147671703665425348[160] = 0;
   out_9147671703665425348[161] = 0;
   out_9147671703665425348[162] = 0;
   out_9147671703665425348[163] = 0;
   out_9147671703665425348[164] = 0;
   out_9147671703665425348[165] = 0;
   out_9147671703665425348[166] = 0;
   out_9147671703665425348[167] = 0;
   out_9147671703665425348[168] = 0;
   out_9147671703665425348[169] = 0;
   out_9147671703665425348[170] = 0;
   out_9147671703665425348[171] = 1;
   out_9147671703665425348[172] = 0;
   out_9147671703665425348[173] = 0;
   out_9147671703665425348[174] = 0;
   out_9147671703665425348[175] = 0;
   out_9147671703665425348[176] = 0;
   out_9147671703665425348[177] = 0;
   out_9147671703665425348[178] = 0;
   out_9147671703665425348[179] = 0;
   out_9147671703665425348[180] = 0;
   out_9147671703665425348[181] = 0;
   out_9147671703665425348[182] = 0;
   out_9147671703665425348[183] = 0;
   out_9147671703665425348[184] = 0;
   out_9147671703665425348[185] = 0;
   out_9147671703665425348[186] = 0;
   out_9147671703665425348[187] = 0;
   out_9147671703665425348[188] = 0;
   out_9147671703665425348[189] = 0;
   out_9147671703665425348[190] = 1;
   out_9147671703665425348[191] = 0;
   out_9147671703665425348[192] = 0;
   out_9147671703665425348[193] = 0;
   out_9147671703665425348[194] = 0;
   out_9147671703665425348[195] = 0;
   out_9147671703665425348[196] = 0;
   out_9147671703665425348[197] = 0;
   out_9147671703665425348[198] = 0;
   out_9147671703665425348[199] = 0;
   out_9147671703665425348[200] = 0;
   out_9147671703665425348[201] = 0;
   out_9147671703665425348[202] = 0;
   out_9147671703665425348[203] = 0;
   out_9147671703665425348[204] = 0;
   out_9147671703665425348[205] = 0;
   out_9147671703665425348[206] = 0;
   out_9147671703665425348[207] = 0;
   out_9147671703665425348[208] = 0;
   out_9147671703665425348[209] = 1;
   out_9147671703665425348[210] = 0;
   out_9147671703665425348[211] = 0;
   out_9147671703665425348[212] = 0;
   out_9147671703665425348[213] = 0;
   out_9147671703665425348[214] = 0;
   out_9147671703665425348[215] = 0;
   out_9147671703665425348[216] = 0;
   out_9147671703665425348[217] = 0;
   out_9147671703665425348[218] = 0;
   out_9147671703665425348[219] = 0;
   out_9147671703665425348[220] = 0;
   out_9147671703665425348[221] = 0;
   out_9147671703665425348[222] = 0;
   out_9147671703665425348[223] = 0;
   out_9147671703665425348[224] = 0;
   out_9147671703665425348[225] = 0;
   out_9147671703665425348[226] = 0;
   out_9147671703665425348[227] = 0;
   out_9147671703665425348[228] = 1;
   out_9147671703665425348[229] = 0;
   out_9147671703665425348[230] = 0;
   out_9147671703665425348[231] = 0;
   out_9147671703665425348[232] = 0;
   out_9147671703665425348[233] = 0;
   out_9147671703665425348[234] = 0;
   out_9147671703665425348[235] = 0;
   out_9147671703665425348[236] = 0;
   out_9147671703665425348[237] = 0;
   out_9147671703665425348[238] = 0;
   out_9147671703665425348[239] = 0;
   out_9147671703665425348[240] = 0;
   out_9147671703665425348[241] = 0;
   out_9147671703665425348[242] = 0;
   out_9147671703665425348[243] = 0;
   out_9147671703665425348[244] = 0;
   out_9147671703665425348[245] = 0;
   out_9147671703665425348[246] = 0;
   out_9147671703665425348[247] = 1;
   out_9147671703665425348[248] = 0;
   out_9147671703665425348[249] = 0;
   out_9147671703665425348[250] = 0;
   out_9147671703665425348[251] = 0;
   out_9147671703665425348[252] = 0;
   out_9147671703665425348[253] = 0;
   out_9147671703665425348[254] = 0;
   out_9147671703665425348[255] = 0;
   out_9147671703665425348[256] = 0;
   out_9147671703665425348[257] = 0;
   out_9147671703665425348[258] = 0;
   out_9147671703665425348[259] = 0;
   out_9147671703665425348[260] = 0;
   out_9147671703665425348[261] = 0;
   out_9147671703665425348[262] = 0;
   out_9147671703665425348[263] = 0;
   out_9147671703665425348[264] = 0;
   out_9147671703665425348[265] = 0;
   out_9147671703665425348[266] = 1;
   out_9147671703665425348[267] = 0;
   out_9147671703665425348[268] = 0;
   out_9147671703665425348[269] = 0;
   out_9147671703665425348[270] = 0;
   out_9147671703665425348[271] = 0;
   out_9147671703665425348[272] = 0;
   out_9147671703665425348[273] = 0;
   out_9147671703665425348[274] = 0;
   out_9147671703665425348[275] = 0;
   out_9147671703665425348[276] = 0;
   out_9147671703665425348[277] = 0;
   out_9147671703665425348[278] = 0;
   out_9147671703665425348[279] = 0;
   out_9147671703665425348[280] = 0;
   out_9147671703665425348[281] = 0;
   out_9147671703665425348[282] = 0;
   out_9147671703665425348[283] = 0;
   out_9147671703665425348[284] = 0;
   out_9147671703665425348[285] = 1;
   out_9147671703665425348[286] = 0;
   out_9147671703665425348[287] = 0;
   out_9147671703665425348[288] = 0;
   out_9147671703665425348[289] = 0;
   out_9147671703665425348[290] = 0;
   out_9147671703665425348[291] = 0;
   out_9147671703665425348[292] = 0;
   out_9147671703665425348[293] = 0;
   out_9147671703665425348[294] = 0;
   out_9147671703665425348[295] = 0;
   out_9147671703665425348[296] = 0;
   out_9147671703665425348[297] = 0;
   out_9147671703665425348[298] = 0;
   out_9147671703665425348[299] = 0;
   out_9147671703665425348[300] = 0;
   out_9147671703665425348[301] = 0;
   out_9147671703665425348[302] = 0;
   out_9147671703665425348[303] = 0;
   out_9147671703665425348[304] = 1;
   out_9147671703665425348[305] = 0;
   out_9147671703665425348[306] = 0;
   out_9147671703665425348[307] = 0;
   out_9147671703665425348[308] = 0;
   out_9147671703665425348[309] = 0;
   out_9147671703665425348[310] = 0;
   out_9147671703665425348[311] = 0;
   out_9147671703665425348[312] = 0;
   out_9147671703665425348[313] = 0;
   out_9147671703665425348[314] = 0;
   out_9147671703665425348[315] = 0;
   out_9147671703665425348[316] = 0;
   out_9147671703665425348[317] = 0;
   out_9147671703665425348[318] = 0;
   out_9147671703665425348[319] = 0;
   out_9147671703665425348[320] = 0;
   out_9147671703665425348[321] = 0;
   out_9147671703665425348[322] = 0;
   out_9147671703665425348[323] = 1;
}
void h_4(double *state, double *unused, double *out_1110530277854439298) {
   out_1110530277854439298[0] = state[6] + state[9];
   out_1110530277854439298[1] = state[7] + state[10];
   out_1110530277854439298[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_7053973392300360334) {
   out_7053973392300360334[0] = 0;
   out_7053973392300360334[1] = 0;
   out_7053973392300360334[2] = 0;
   out_7053973392300360334[3] = 0;
   out_7053973392300360334[4] = 0;
   out_7053973392300360334[5] = 0;
   out_7053973392300360334[6] = 1;
   out_7053973392300360334[7] = 0;
   out_7053973392300360334[8] = 0;
   out_7053973392300360334[9] = 1;
   out_7053973392300360334[10] = 0;
   out_7053973392300360334[11] = 0;
   out_7053973392300360334[12] = 0;
   out_7053973392300360334[13] = 0;
   out_7053973392300360334[14] = 0;
   out_7053973392300360334[15] = 0;
   out_7053973392300360334[16] = 0;
   out_7053973392300360334[17] = 0;
   out_7053973392300360334[18] = 0;
   out_7053973392300360334[19] = 0;
   out_7053973392300360334[20] = 0;
   out_7053973392300360334[21] = 0;
   out_7053973392300360334[22] = 0;
   out_7053973392300360334[23] = 0;
   out_7053973392300360334[24] = 0;
   out_7053973392300360334[25] = 1;
   out_7053973392300360334[26] = 0;
   out_7053973392300360334[27] = 0;
   out_7053973392300360334[28] = 1;
   out_7053973392300360334[29] = 0;
   out_7053973392300360334[30] = 0;
   out_7053973392300360334[31] = 0;
   out_7053973392300360334[32] = 0;
   out_7053973392300360334[33] = 0;
   out_7053973392300360334[34] = 0;
   out_7053973392300360334[35] = 0;
   out_7053973392300360334[36] = 0;
   out_7053973392300360334[37] = 0;
   out_7053973392300360334[38] = 0;
   out_7053973392300360334[39] = 0;
   out_7053973392300360334[40] = 0;
   out_7053973392300360334[41] = 0;
   out_7053973392300360334[42] = 0;
   out_7053973392300360334[43] = 0;
   out_7053973392300360334[44] = 1;
   out_7053973392300360334[45] = 0;
   out_7053973392300360334[46] = 0;
   out_7053973392300360334[47] = 1;
   out_7053973392300360334[48] = 0;
   out_7053973392300360334[49] = 0;
   out_7053973392300360334[50] = 0;
   out_7053973392300360334[51] = 0;
   out_7053973392300360334[52] = 0;
   out_7053973392300360334[53] = 0;
}
void h_10(double *state, double *unused, double *out_2940949540246529235) {
   out_2940949540246529235[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_2940949540246529235[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_2940949540246529235[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_770719626667646148) {
   out_770719626667646148[0] = 0;
   out_770719626667646148[1] = 9.8100000000000005*cos(state[1]);
   out_770719626667646148[2] = 0;
   out_770719626667646148[3] = 0;
   out_770719626667646148[4] = -state[8];
   out_770719626667646148[5] = state[7];
   out_770719626667646148[6] = 0;
   out_770719626667646148[7] = state[5];
   out_770719626667646148[8] = -state[4];
   out_770719626667646148[9] = 0;
   out_770719626667646148[10] = 0;
   out_770719626667646148[11] = 0;
   out_770719626667646148[12] = 1;
   out_770719626667646148[13] = 0;
   out_770719626667646148[14] = 0;
   out_770719626667646148[15] = 1;
   out_770719626667646148[16] = 0;
   out_770719626667646148[17] = 0;
   out_770719626667646148[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_770719626667646148[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_770719626667646148[20] = 0;
   out_770719626667646148[21] = state[8];
   out_770719626667646148[22] = 0;
   out_770719626667646148[23] = -state[6];
   out_770719626667646148[24] = -state[5];
   out_770719626667646148[25] = 0;
   out_770719626667646148[26] = state[3];
   out_770719626667646148[27] = 0;
   out_770719626667646148[28] = 0;
   out_770719626667646148[29] = 0;
   out_770719626667646148[30] = 0;
   out_770719626667646148[31] = 1;
   out_770719626667646148[32] = 0;
   out_770719626667646148[33] = 0;
   out_770719626667646148[34] = 1;
   out_770719626667646148[35] = 0;
   out_770719626667646148[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_770719626667646148[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_770719626667646148[38] = 0;
   out_770719626667646148[39] = -state[7];
   out_770719626667646148[40] = state[6];
   out_770719626667646148[41] = 0;
   out_770719626667646148[42] = state[4];
   out_770719626667646148[43] = -state[3];
   out_770719626667646148[44] = 0;
   out_770719626667646148[45] = 0;
   out_770719626667646148[46] = 0;
   out_770719626667646148[47] = 0;
   out_770719626667646148[48] = 0;
   out_770719626667646148[49] = 0;
   out_770719626667646148[50] = 1;
   out_770719626667646148[51] = 0;
   out_770719626667646148[52] = 0;
   out_770719626667646148[53] = 1;
}
void h_13(double *state, double *unused, double *out_4354744590100852244) {
   out_4354744590100852244[0] = state[3];
   out_4354744590100852244[1] = state[4];
   out_4354744590100852244[2] = state[5];
}
void H_13(double *state, double *unused, double *out_3841699566968027533) {
   out_3841699566968027533[0] = 0;
   out_3841699566968027533[1] = 0;
   out_3841699566968027533[2] = 0;
   out_3841699566968027533[3] = 1;
   out_3841699566968027533[4] = 0;
   out_3841699566968027533[5] = 0;
   out_3841699566968027533[6] = 0;
   out_3841699566968027533[7] = 0;
   out_3841699566968027533[8] = 0;
   out_3841699566968027533[9] = 0;
   out_3841699566968027533[10] = 0;
   out_3841699566968027533[11] = 0;
   out_3841699566968027533[12] = 0;
   out_3841699566968027533[13] = 0;
   out_3841699566968027533[14] = 0;
   out_3841699566968027533[15] = 0;
   out_3841699566968027533[16] = 0;
   out_3841699566968027533[17] = 0;
   out_3841699566968027533[18] = 0;
   out_3841699566968027533[19] = 0;
   out_3841699566968027533[20] = 0;
   out_3841699566968027533[21] = 0;
   out_3841699566968027533[22] = 1;
   out_3841699566968027533[23] = 0;
   out_3841699566968027533[24] = 0;
   out_3841699566968027533[25] = 0;
   out_3841699566968027533[26] = 0;
   out_3841699566968027533[27] = 0;
   out_3841699566968027533[28] = 0;
   out_3841699566968027533[29] = 0;
   out_3841699566968027533[30] = 0;
   out_3841699566968027533[31] = 0;
   out_3841699566968027533[32] = 0;
   out_3841699566968027533[33] = 0;
   out_3841699566968027533[34] = 0;
   out_3841699566968027533[35] = 0;
   out_3841699566968027533[36] = 0;
   out_3841699566968027533[37] = 0;
   out_3841699566968027533[38] = 0;
   out_3841699566968027533[39] = 0;
   out_3841699566968027533[40] = 0;
   out_3841699566968027533[41] = 1;
   out_3841699566968027533[42] = 0;
   out_3841699566968027533[43] = 0;
   out_3841699566968027533[44] = 0;
   out_3841699566968027533[45] = 0;
   out_3841699566968027533[46] = 0;
   out_3841699566968027533[47] = 0;
   out_3841699566968027533[48] = 0;
   out_3841699566968027533[49] = 0;
   out_3841699566968027533[50] = 0;
   out_3841699566968027533[51] = 0;
   out_3841699566968027533[52] = 0;
   out_3841699566968027533[53] = 0;
}
void h_14(double *state, double *unused, double *out_5746221916061372308) {
   out_5746221916061372308[0] = state[6];
   out_5746221916061372308[1] = state[7];
   out_5746221916061372308[2] = state[8];
}
void H_14(double *state, double *unused, double *out_8309982249113818986) {
   out_8309982249113818986[0] = 0;
   out_8309982249113818986[1] = 0;
   out_8309982249113818986[2] = 0;
   out_8309982249113818986[3] = 0;
   out_8309982249113818986[4] = 0;
   out_8309982249113818986[5] = 0;
   out_8309982249113818986[6] = 1;
   out_8309982249113818986[7] = 0;
   out_8309982249113818986[8] = 0;
   out_8309982249113818986[9] = 0;
   out_8309982249113818986[10] = 0;
   out_8309982249113818986[11] = 0;
   out_8309982249113818986[12] = 0;
   out_8309982249113818986[13] = 0;
   out_8309982249113818986[14] = 0;
   out_8309982249113818986[15] = 0;
   out_8309982249113818986[16] = 0;
   out_8309982249113818986[17] = 0;
   out_8309982249113818986[18] = 0;
   out_8309982249113818986[19] = 0;
   out_8309982249113818986[20] = 0;
   out_8309982249113818986[21] = 0;
   out_8309982249113818986[22] = 0;
   out_8309982249113818986[23] = 0;
   out_8309982249113818986[24] = 0;
   out_8309982249113818986[25] = 1;
   out_8309982249113818986[26] = 0;
   out_8309982249113818986[27] = 0;
   out_8309982249113818986[28] = 0;
   out_8309982249113818986[29] = 0;
   out_8309982249113818986[30] = 0;
   out_8309982249113818986[31] = 0;
   out_8309982249113818986[32] = 0;
   out_8309982249113818986[33] = 0;
   out_8309982249113818986[34] = 0;
   out_8309982249113818986[35] = 0;
   out_8309982249113818986[36] = 0;
   out_8309982249113818986[37] = 0;
   out_8309982249113818986[38] = 0;
   out_8309982249113818986[39] = 0;
   out_8309982249113818986[40] = 0;
   out_8309982249113818986[41] = 0;
   out_8309982249113818986[42] = 0;
   out_8309982249113818986[43] = 0;
   out_8309982249113818986[44] = 1;
   out_8309982249113818986[45] = 0;
   out_8309982249113818986[46] = 0;
   out_8309982249113818986[47] = 0;
   out_8309982249113818986[48] = 0;
   out_8309982249113818986[49] = 0;
   out_8309982249113818986[50] = 0;
   out_8309982249113818986[51] = 0;
   out_8309982249113818986[52] = 0;
   out_8309982249113818986[53] = 0;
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
void pose_err_fun(double *nom_x, double *delta_x, double *out_6683214389116044351) {
  err_fun(nom_x, delta_x, out_6683214389116044351);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_329684693884847403) {
  inv_err_fun(nom_x, true_x, out_329684693884847403);
}
void pose_H_mod_fun(double *state, double *out_7620963471565283710) {
  H_mod_fun(state, out_7620963471565283710);
}
void pose_f_fun(double *state, double dt, double *out_5877335478000454987) {
  f_fun(state,  dt, out_5877335478000454987);
}
void pose_F_fun(double *state, double dt, double *out_9147671703665425348) {
  F_fun(state,  dt, out_9147671703665425348);
}
void pose_h_4(double *state, double *unused, double *out_1110530277854439298) {
  h_4(state, unused, out_1110530277854439298);
}
void pose_H_4(double *state, double *unused, double *out_7053973392300360334) {
  H_4(state, unused, out_7053973392300360334);
}
void pose_h_10(double *state, double *unused, double *out_2940949540246529235) {
  h_10(state, unused, out_2940949540246529235);
}
void pose_H_10(double *state, double *unused, double *out_770719626667646148) {
  H_10(state, unused, out_770719626667646148);
}
void pose_h_13(double *state, double *unused, double *out_4354744590100852244) {
  h_13(state, unused, out_4354744590100852244);
}
void pose_H_13(double *state, double *unused, double *out_3841699566968027533) {
  H_13(state, unused, out_3841699566968027533);
}
void pose_h_14(double *state, double *unused, double *out_5746221916061372308) {
  h_14(state, unused, out_5746221916061372308);
}
void pose_H_14(double *state, double *unused, double *out_8309982249113818986) {
  H_14(state, unused, out_8309982249113818986);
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
