#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_6118320167566726125);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_3146732867564947581);
void pose_H_mod_fun(double *state, double *out_3365178824440467595);
void pose_f_fun(double *state, double dt, double *out_3565856400180652617);
void pose_F_fun(double *state, double dt, double *out_8378149780976285964);
void pose_h_4(double *state, double *unused, double *out_4899988688020546613);
void pose_H_4(double *state, double *unused, double *out_164768923338997571);
void pose_h_10(double *state, double *unused, double *out_2452547679430767812);
void pose_H_10(double *state, double *unused, double *out_7093096689566945929);
void pose_h_13(double *state, double *unused, double *out_5828407990053396211);
void pose_H_13(double *state, double *unused, double *out_7775400131655698500);
void pose_h_14(double *state, double *unused, double *out_5366740242702025530);
void pose_H_14(double *state, double *unused, double *out_4128009779678482100);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}