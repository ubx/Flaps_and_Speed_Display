#pragma once

#include <cstdint>
#include "flaputils.hpp"

void ui_init();
void set_label1(const char* text);
void set_label2(const char* text);
void set_label3(const char* text);
void set_label4(const char* text);

// Global data access wrappers
float get_ias_kmh();
float get_weight_kg();
float get_alt_m();
float get_heading();
float get_wind_speed_kmh();
float get_wind_direction();
float get_gps_ground_speed_kmh();
float get_gps_true_track();
flaputils::FlapSymbolResult get_flap_actual();
flaputils::FlapSymbolResult get_flap_target();
uint16_t get_vario_mode();
bool is_stale();
