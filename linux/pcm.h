#ifndef djme2_PCM_H
#define djme2_PCM_H

struct djme2_chip;

int djme2_pcm_init(struct djme2_chip *chip);
int djme2_pcm_init_urbs(struct djme2_chip *chip);
void djme2_pcm_abort(struct djme2_chip *chip);
#endif /* djme2_PCM_H */
