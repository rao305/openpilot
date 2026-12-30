#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_1374546847726764140);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_180510827508444549);
void car_H_mod_fun(double *state, double *out_3133604685282370576);
void car_f_fun(double *state, double dt, double *out_1847266700850874898);
void car_F_fun(double *state, double dt, double *out_2578127757249830133);
void car_h_25(double *state, double *unused, double *out_3669579256786522420);
void car_H_25(double *state, double *unused, double *out_6119951162514943803);
void car_h_24(double *state, double *unused, double *out_7953329836063790749);
void car_H_24(double *state, double *unused, double *out_3947301563509444237);
void car_h_30(double *state, double *unused, double *out_2822669050536855886);
void car_H_30(double *state, double *unused, double *out_8638284121022192430);
void car_h_26(double *state, double *unused, double *out_6642105851165854965);
void car_H_26(double *state, double *unused, double *out_9022266941433807212);
void car_h_27(double *state, double *unused, double *out_2729462260627326726);
void car_H_27(double *state, double *unused, double *out_7584865881503415969);
void car_h_29(double *state, double *unused, double *out_6827765558906698590);
void car_H_29(double *state, double *unused, double *out_9148515465336584614);
void car_h_28(double *state, double *unused, double *out_5858700421177514682);
void car_H_28(double *state, double *unused, double *out_4066116448267054040);
void car_h_31(double *state, double *unused, double *out_32129728532500070);
void car_H_31(double *state, double *unused, double *out_5250117660682790560);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}