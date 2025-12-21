/*
 * MIT License
 *
 * Copyright (c) 2023 Jeremy O'Brien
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

#include "watch.h"

// Individual tune definitions
static int8_t signal_tune_default[] = {
    BUZZER_NOTE_C8, 5,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_C8, 5,
    0};

static int8_t signal_tune_zelda[] = {
    BUZZER_NOTE_G5, 8,
    BUZZER_NOTE_F5SHARP_G5FLAT, 8,
    BUZZER_NOTE_D5SHARP_E5FLAT, 8,
    BUZZER_NOTE_A4, 8,
    BUZZER_NOTE_G4SHARP_A4FLAT, 8,
    BUZZER_NOTE_E5, 8,
    BUZZER_NOTE_G5SHARP_A5FLAT, 8,
    BUZZER_NOTE_C6, 20,
    0};

static int8_t signal_tune_mario[] = {
    BUZZER_NOTE_E6, 7,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E6, 7,
    BUZZER_NOTE_REST, 10,
    BUZZER_NOTE_E6, 7,
    BUZZER_NOTE_REST, 11,
    BUZZER_NOTE_C6, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E6, 7,
    BUZZER_NOTE_REST, 10,
    BUZZER_NOTE_G6, 8,
    BUZZER_NOTE_REST, 30,
    BUZZER_NOTE_G5, 8,
    0};

static int8_t signal_tune_mgs[] = {
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    BUZZER_NOTE_G5SHARP_A5FLAT, 1,
    BUZZER_NOTE_C6, 1,
    0};

static int8_t signal_tune_kim[] = {
    BUZZER_NOTE_G7, 6,
    BUZZER_NOTE_G4, 2,
    BUZZER_NOTE_REST, 5,
    BUZZER_NOTE_G7, 6,
    BUZZER_NOTE_G4, 2,
    BUZZER_NOTE_REST, 5,
    BUZZER_NOTE_A7SHARP_B7FLAT, 6,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G7, 6,
    BUZZER_NOTE_G4, 2,
    0};

static int8_t signal_tune_snk_theme[] = {
    BUZZER_NOTE_E5, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E5, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G5, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_F5SHARP_G5FLAT, 16,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_B4, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_B4, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E5, 16,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E5, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G5, 8,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_F5SHARP_G5FLAT, 16,
    BUZZER_NOTE_REST, 4,
    BUZZER_NOTE_B4, 16,
    0};

static int8_t signal_tune_stranger_things[] = {
    BUZZER_NOTE_C4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_B4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_C5, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_B4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_C4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_B4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_C5, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_B4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_G4, 10,
    BUZZER_NOTE_REST, 2,
    BUZZER_NOTE_E4, 10,
    0};

static int8_t signal_tune_christmas[] = {
    BUZZER_NOTE_E7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_E7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_E7, 16,
    BUZZER_NOTE_REST, 8,
    BUZZER_NOTE_E7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_E7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_E7, 16,
    BUZZER_NOTE_REST, 8,
    BUZZER_NOTE_E7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_G7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_C7, 9,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_D7, 8,
    BUZZER_NOTE_REST, 6,
    BUZZER_NOTE_E7, 16,
    0};

static int8_t signal_tune_hp_long[] = {
    BUZZER_NOTE_B5, 12,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E6, 12,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_G6, 6,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_F6SHARP_G6FLAT, 6,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E6, 16,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_B6, 8,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_A6, 24,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_F6SHARP_G6FLAT, 24,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E6, 12,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_G6, 6,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_F6SHARP_G6FLAT, 6,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_D6SHARP_E6FLAT, 16,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_F6, 8,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_B5, 24,
    0};

static int8_t signal_tune_canon[] = {
    BUZZER_NOTE_A6, 10,
    BUZZER_NOTE_REST, 5,
    BUZZER_NOTE_F6SHARP_G6FLAT, 10,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_G6, 10,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_A6, 10,
    BUZZER_NOTE_REST, 7,
    BUZZER_NOTE_F6SHARP_G6FLAT, 10,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_G6, 10,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_A6, 10,
    0};

static int8_t signal_tune_fur_elise[] = {
    BUZZER_NOTE_E5, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_D5SHARP_E5FLAT, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E5, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_D5SHARP_E5FLAT, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_E5, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_B4, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_D5, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_C5, 7,
    BUZZER_NOTE_REST, 1,
    BUZZER_NOTE_A4, 14,
    0};

// Number of available tunes
#define SIGNAL_TUNE_COUNT 11

// Array of pointers to all tunes
static int8_t *signal_tunes[] = {
    signal_tune_default,
    signal_tune_zelda,
    signal_tune_mario,
    signal_tune_mgs,
    signal_tune_kim,
    signal_tune_snk_theme,
    signal_tune_stranger_things,
    signal_tune_christmas,
    signal_tune_hp_long,
    signal_tune_canon,
    signal_tune_fur_elise};

// Display names for each tune (max 6 chars for LCD)
static const char *signal_tune_names[] = {
    "DFLT",
    "ZELDA",
    "MARIO",
    "MGS",
    "KIM P",
    "SNK",
    "STRNG",
    "XMAS",
    "HP LO",
    "CANON",
    "ELISE"};

// Global pointer to current tune (defined in movement.c)
extern int8_t *signal_tune;

// Current tune index (defined in movement.c)
extern uint8_t signal_tune_index;
