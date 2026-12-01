#ifndef BUZZER_H
#define BUZZER_H

#include <Arduino.h>
#include "utils.h"

extern bool songEnded;

void playNote(int note, int ms);
void playSong();
void stopSong();

bool isSongPlaying();

#endif // BUZZER_H