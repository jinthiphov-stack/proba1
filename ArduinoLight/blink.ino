// ArduinoLight - Проект миготіння світлодіодом
// Простий скетч для миготіння LED на пін 13

// Пін, до якого підключений LED
const int LED_PIN = 13;

// Час миготіння в мілісекундах
const int BLINK_INTERVAL = 1000;

void setup() {
  // Налаштування піна як виходу
  pinMode(LED_PIN, OUTPUT);
  
  // Ініціалізація послідовної комунікації (опціонально, для відладки)
  Serial.begin(9600);
  Serial.println("ArduinoLight запущено!");
}

void loop() {
  // Включаємо LED
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED: ввімкнено");
  delay(BLINK_INTERVAL);
  
  // Вимикаємо LED
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED: вимкнено");
  delay(BLINK_INTERVAL);
}
