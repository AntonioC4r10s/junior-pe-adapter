#include <MIDIUSB.h>

const int pedalPin = A1; 
const int canalMIDI = 1; 
const int comandoCC = 11; 

int ultimoValorMIDI = -1;
int leituraAnterior = 0;
const int threshold = 2; 

void setup() {
  pinMode(pedalPin, INPUT);
}

// Envio de mensagens MIDI Control Change via USB
void enviarControlChange(byte canal, byte numeroCC, byte valor) {
  midiEventPacket_t evento = {0x0B, 0xB0 | (canal - 1), numeroCC, valor};
  MidiUSB.sendMIDI(evento);
  MidiUSB.flush();
}

// Processamento e filtragem do sinal analógico
void loop() {
  int leituraBruta = analogRead(pedalPin);

  if (abs(leituraBruta - leituraAnterior) > threshold) {
    int valorMIDI = map(leituraBruta, 407, 1023, 0, 127);
    valorMIDI = constrain(valorMIDI, 0, 127);

    if (valorMIDI != ultimoValorMIDI) {
      enviarControlChange(canalMIDI, comandoCC, valorMIDI);
      ultimoValorMIDI = valorMIDI;
      leituraAnterior = leituraBruta;
    }
  }

  delay(5);
}
