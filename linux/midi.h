#ifndef djme2_MIDI_H
#define djme2_MIDI_H

struct djme2_chip;

int djme2_midi_init(struct djme2_chip *chip);
int djme2_midi_init_bulk_urbs(struct djme2_chip *chip);
void djme2_get_midi_output(u8 *buffer, int count);
void djme2_midi_abort(struct djme2_chip *chip);
#endif /* djme2_MIDI_H */
