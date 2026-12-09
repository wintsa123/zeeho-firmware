/* SPDX-License-Identifier: GPL-3.0-or-later */
#ifndef AE5_CARPLAY_LOG_H
#define AE5_CARPLAY_LOG_H
#ifdef __cplusplus
extern "C" {
#endif
void carplay_log(const char *stage, const char *format, ...) __attribute__((format(printf, 2, 3)));
#ifdef __cplusplus
}
#endif
#endif
