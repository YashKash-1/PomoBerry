// PomoBerry - 25-Minute Pomodoro Timer for ATtiny412 (megaTinyCore)
#define PIN_BTN    PIN_PA6
#define PIN_BUZZER PIN_PA7
#define PIN_LED1   PIN_PA1  // 0-10 min (Green)
#define PIN_LED2   PIN_PA2  // 10-20 min (Yellow)
#define PIN_LED3   PIN_PA3  // 20-25 min (Red)

const unsigned long DURATION_MS = 25UL * 60UL * 1000UL;
bool running = false;
unsigned long startTime = 0;

void setup() {
  pinMode(PIN_BTN, INPUT_PULLUP);
  pinMode(PIN_BUZZER, OUTPUT);
  pinMode(PIN_LED1, OUTPUT);
  pinMode(PIN_LED2, OUTPUT);
  pinMode(PIN_LED3, OUTPUT);
  allLedsOff();
}

void allLedsOff() {
  digitalWrite(PIN_LED1, LOW);
  digitalWrite(PIN_LED2, LOW);
  digitalWrite(PIN_LED3, LOW);
}

void playAlarm() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(PIN_BUZZER, HIGH);
    digitalWrite(PIN_LED1, HIGH);
    digitalWrite(PIN_LED2, HIGH);
    digitalWrite(PIN_LED3, HIGH);
    delay(200);
    digitalWrite(PIN_BUZZER, LOW);
    allLedsOff();
    delay(200);
  }
}

void loop() {
  if (digitalRead(PIN_BTN) == LOW) {
    delay(50); // debounce
    if (digitalRead(PIN_BTN) == LOW) {
      running = !running;
      if (running) startTime = millis();
      else allLedsOff();
      while (digitalRead(PIN_BTN) == LOW);
    }
  }

  if (running) {
    unsigned long elapsed = millis() - startTime;
    allLedsOff();
    if (elapsed < 10UL * 60UL * 1000UL) {
      digitalWrite(PIN_LED1, HIGH);
    } else if (elapsed < 20UL * 60UL * 1000UL) {
      digitalWrite(PIN_LED2, HIGH);
    } else if (elapsed < DURATION_MS) {
      digitalWrite(PIN_LED3, HIGH);
    } else {
      running = false;
      playAlarm();
    }
  }
}
