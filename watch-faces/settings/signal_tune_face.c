/*
 * MIT License
 *
 * Copyright (c) 2024
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#include <stdlib.h>
#include <string.h>
#include "signal_tune_face.h"
#include "watch.h"
#include "movement_custom_signal_tunes.h"

static void _signal_tune_face_update_display(void) {
    char buf[14];
    snprintf(buf, sizeof(buf), "ST  %s", signal_tune_names[signal_tune_index]);
    watch_display_text(WATCH_POSITION_FULL, buf);
}

static void _signal_tune_face_select_tune(uint8_t index) {
    signal_tune_index = index;
    signal_tune = signal_tunes[index];
}

void signal_tune_face_setup(uint8_t watch_face_index, void ** context_ptr) {
    (void) watch_face_index;
    (void) context_ptr;
}

void signal_tune_face_activate(void *context) {
    (void) context;
    _signal_tune_face_update_display();
}

bool signal_tune_face_loop(movement_event_t event, void *context) {
    (void) context;

    switch (event.event_type) {
        case EVENT_ACTIVATE:
            _signal_tune_face_update_display();
            break;
        case EVENT_TICK:
            break;
        case EVENT_ALARM_BUTTON_UP:
            // Cycle to next tune
            _signal_tune_face_select_tune((signal_tune_index + 1) % SIGNAL_TUNE_COUNT);
            _signal_tune_face_update_display();
            break;
        case EVENT_ALARM_LONG_PRESS:
            // Play current tune preview
            if (!watch_is_buzzer_or_led_enabled()) {
                movement_play_signal();
            }
            break;
        case EVENT_LIGHT_BUTTON_UP:
            // Cycle backward through tunes
            if (signal_tune_index == 0) {
                _signal_tune_face_select_tune(SIGNAL_TUNE_COUNT - 1);
            } else {
                _signal_tune_face_select_tune(signal_tune_index - 1);
            }
            _signal_tune_face_update_display();
            break;
        case EVENT_LIGHT_LONG_PRESS:
            movement_illuminate_led();
            break;
        case EVENT_TIMEOUT:
            movement_move_to_face(0);
            break;
        default:
            return movement_default_loop_handler(event);
    }

    return true;
}

void signal_tune_face_resign(void *context) {
    (void) context;
}
