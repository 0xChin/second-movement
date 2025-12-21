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

#pragma once

/*
 * SIGNAL TUNE face
 *
 * This watch face allows you to select the hourly signal tune that plays
 * when the time signal is enabled on the clock face.
 *
 * Use the ALARM button to cycle through available tunes. Each press plays
 * a preview of the selected tune.
 *
 * Use the LIGHT button to cycle backward through the tunes.
 *
 * Available tunes include:
 *   - DFLT: Default double beep
 *   - ZELDA: Legend of Zelda secret sound
 *   - MARIO: Super Mario theme
 *   - MGS: Metal Gear Solid codec
 *   - KIM P: Kim Possible communicator
 *   - RANGR: Power Rangers theme
 *   - LAYLA: Layla riff
 *   - HP SH: Harry Potter (short)
 *   - HP LO: Harry Potter (long)
 *   - JURSK: Jurassic Park theme
 *   - EVA: Evangelion theme
 *
 * Note: The selection resets to default when the watch loses power.
 */

#include "movement.h"

void signal_tune_face_setup(uint8_t watch_face_index, void ** context_ptr);
void signal_tune_face_activate(void *context);
bool signal_tune_face_loop(movement_event_t event, void *context);
void signal_tune_face_resign(void *context);

#define signal_tune_face ((const watch_face_t){ \
    signal_tune_face_setup, \
    signal_tune_face_activate, \
    signal_tune_face_loop, \
    signal_tune_face_resign, \
    NULL, \
})
