const int HIJAU = 25;
const int KUNING = 26;
const int MERAH = 27;

void setup() {
  pinMode(HIJAU, OUTPUT);
  pinMode(KUNING, OUTPUT);
  pinMode(MERAH, OUTPUT);
}

void nyala(int pin, int lama) {
  digitalWrite(pin, HIGH);
  delay(lama);
  digitalWrite(pin, LOW);
}

void loop() {
  nyala(MERAH, 5000);   // merah 5 detik
  nyala(HIJAU, 5000);   // hijau 5 detik
  nyala(KUNING, 2000);  // kuning 2 detik
}