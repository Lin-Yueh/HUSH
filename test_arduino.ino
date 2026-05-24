int buttonPin = 10;
int lastButtonState = HIGH; // 用來記錄上一次的按鈕狀態

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int currentButtonState = digitalRead(buttonPin);

  // 關鍵判斷：如果這一次的狀態跟上一次「不一樣」，才代表有動作
  if (currentButtonState != lastButtonState) {
    if (currentButtonState == LOW) {
      Serial.println(1); // 剛好按下去，只傳一次 1
    } else {
      Serial.println(0); // 剛好放開，只傳一次 0
    }
    delay(50); // 防彈跳延遲，讓訊號更穩定
  }
  
  // 更新上一次的狀態
  lastButtonState = currentButtonState;
}