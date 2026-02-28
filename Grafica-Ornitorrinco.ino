const int periodo = 60;

void setup() {
  Serial.begin(9600);
}

void loop() {
  static int t = 0;
  float x = (float)t / 10.0;
  float y = 0;

  if (x >= -1 && x < 0) {
    y = 0;
  }
  else if (x >= 0 && x < 1) {
    y = -1;
  }
  else if (x >= 1 && x < 2) {
    y = -sin(PI*x);
  }
  else if (x >= 2 && x < 4) {
    y = sin(PI*x);
  }else {
    y = 0;
  }

  Serial.println(y);
  t++;

  if (t > periodo) t = 0;
  delay(100);
}