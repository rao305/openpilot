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
void car_err_fun(double *nom_x, double *delta_x, double *out_2280809986990497716);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_2790653111883233583);
void car_H_mod_fun(double *state, double *out_5684518474599561262);
void car_f_fun(double *state, double dt, double *out_6301767711762800763);
void car_F_fun(double *state, double dt, double *out_4799546672178438286);
void car_h_25(double *state, double *unused, double *out_3596882151511727867);
void car_H_25(double *state, double *unused, double *out_4840887566136130549);
void car_h_24(double *state, double *unused, double *out_7997366738624558264);
void car_H_24(double *state, double *unused, double *out_1282961967333807413);
void car_h_30(double *state, double *unused, double *out_6353201240934083757);
void car_H_30(double *state, double *unused, double *out_2322554607628881922);
void car_h_26(double *state, double *unused, double *out_1351527973273238112);
void car_H_26(double *state, double *unused, double *out_8582390885010186773);
void car_h_27(double *state, double *unused, double *out_1178136538443873841);
void car_H_27(double *state, double *unused, double *out_7144989825079795530);
void car_h_29(double *state, double *unused, double *out_4662753406198402797);
void car_H_29(double *state, double *unused, double *out_8858352551949346563);
void car_h_28(double *state, double *unused, double *out_6471208634867460501);
void car_H_28(double *state, double *unused, double *out_6894722280384020312);
void car_h_31(double *state, double *unused, double *out_77440017191082261);
void car_H_31(double *state, double *unused, double *out_9208598987243538249);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}