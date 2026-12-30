#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_6683214389116044351);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_329684693884847403);
void pose_H_mod_fun(double *state, double *out_7620963471565283710);
void pose_f_fun(double *state, double dt, double *out_5877335478000454987);
void pose_F_fun(double *state, double dt, double *out_9147671703665425348);
void pose_h_4(double *state, double *unused, double *out_1110530277854439298);
void pose_H_4(double *state, double *unused, double *out_7053973392300360334);
void pose_h_10(double *state, double *unused, double *out_2940949540246529235);
void pose_H_10(double *state, double *unused, double *out_770719626667646148);
void pose_h_13(double *state, double *unused, double *out_4354744590100852244);
void pose_H_13(double *state, double *unused, double *out_3841699566968027533);
void pose_h_14(double *state, double *unused, double *out_5746221916061372308);
void pose_H_14(double *state, double *unused, double *out_8309982249113818986);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}