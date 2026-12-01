#include "buzzer.h"
#include "pitches.h"

const int buzzerPin = 7;
bool songEnded = false;

// da music 🎵 🥔

void playNote(int note, int ms) {
  static unsigned long timer = 0;
  tone(buzzerPin, note, ms);

  if(!utils::wait(ms * 1.3, timer)) return;
  noTone(buzzerPin);
}

void playSong() {
  static byte step = 0;
  static unsigned long timer = 0;

  if(!utils::wait(250, timer)) return;

  switch(step) {
    case 0: playNote(NOTE_C4, 400); break;
    case 1: playNote(NOTE_C4, 400); break;
    case 2: playNote(NOTE_G4, 400); break;
    case 3: playNote(NOTE_G4, 400); break;
    case 4: playNote(NOTE_A4, 400); break;
    case 5: playNote(NOTE_A4, 400); break;
    case 6: playNote(NOTE_G4, 800); break;
    case 7: playNote(NOTE_F4, 400); break;
    case 8: playNote(NOTE_F4, 400); break;
    case 9: playNote(NOTE_E4, 400); break;
    case 10: playNote(NOTE_E4, 400); break;
    case 11: playNote(NOTE_D4, 400); break;
    case 12: playNote(NOTE_D4, 400); break;
    case 13: playNote(NOTE_C4, 800); break;
  }

  step = (step + 1) % 14;
}

void stopSong() {
  noTone(buzzerPin);
}

bool isSongPlaying() {
  return !songEnded;
}