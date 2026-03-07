#ifndef djme2_CHIP_H
#define djme2_CHIP_H

#include <linux/usb.h>
#include <sound/core.h>

struct pcm_runtime;

struct djme2_chip {
	unsigned char firmwarever[15];
	unsigned char sampleratebytes[3];
	unsigned char currentsampleratebytes[3];
	unsigned char status[1];
	unsigned int devicerate;
	unsigned int alsarate;
	struct usb_device *dev;
	struct snd_card *card;
	struct pcm_runtime *pcm;
	struct midi_runtime *midi;
};

int djme2_get_firmware_ver(struct djme2_chip *chip);
int djme2_reset(struct djme2_chip *chip);
int djme2_set_samplerate(struct djme2_chip *chip);
int djme2_send_allgood(struct djme2_chip *chip);
int djme2_send_resets(struct djme2_chip *chip);
int djme2_get_status(struct djme2_chip *chip);
int djme2_get_samplerate(struct djme2_chip *chip);
#endif /* djme2_CHIP_H */
