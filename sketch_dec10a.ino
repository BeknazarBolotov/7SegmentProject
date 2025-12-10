// ----- Пины сегментов -----
int segA = 2;
int segB = 3;
int segC = 4;
int segD = 5;
int segE = 6;
int segF = 7;
int segG = 8;

// ----- Пин буззера -----
int buzzer = 9;

// ----- Таблица сегментов для 0–9 (общий катод) -----
byte digits[][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}, // 9
};

// ----- Функция вывода цифры -----
void showDigit(int n) {
  digitalWrite(segA, digits[n][0]);
  digitalWrite(segB, digits[n][1]);
  digitalWrite(segC, digits[n][2]);
  digitalWrite(segD, digits[n][3]);
  digitalWrite(segE, digits[n][4]);
  digitalWrite(segF, digits[n][5]);
  digitalWrite(segG, digits[n][6]);
}

void setup() {
  // Устанавливаем пины сегментов как выходы
  pinMode(segA, OUTPUT);
  pinMode(segB, OUTPUT);
  pinMode(segC, OUTPUT);
  pinMode(segD, OUTPUT);
  pinMode(segE, OUTPUT);
  pinMode(segF, OUTPUT);
  pinMode(segG, OUTPUT);

  pinMode(buzzer, OUTPUT);

  randomSeed(analogRead(A0)); // Для случайности
}

void loop() {
  int number = random(0, 10); // Рандом от 0 до 9 (10 невозможна на индикаторе)

  showDigit(number); // Вывод цифры

  // Сигналы бузяка
  for (int i = 0; i < number; i++) {
    tone(buzzer, 1000);
    delay(200);
    noTone(buzzer);
    delay(200);
  }

  delay(2000); // Пауза перед следующим числом
}