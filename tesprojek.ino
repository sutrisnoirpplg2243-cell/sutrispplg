const int pinSensorApi = 5;  // Sensor api di Pin 5 (Active LOW)
const int pinSensorGas = 18; // Sensor gas MQ-2 di Pin 18 (Active HIGH)
const int pinLampuESP = 2;   // LED internal ESP32 di Pin 2

void setup() {
  Serial.begin(115200); 
  
  pinMode(pinSensorApi, INPUT); 
  pinMode(pinSensorGas, INPUT); 
  pinMode(pinLampuESP, OUTPUT); 
}

void loop() {
  int kondisiApi = digitalRead(pinSensorApi);
  int kondisiGas = digitalRead(pinSensorGas);
  
  // 1. Cek Sensor Api (LOW = Ada Api)
  if (kondisiApi == LOW) {
    Serial.print("API: TERDETEKSI! 🔥 | ");
  } else {
    Serial.print("API: Aman...       | ");
  }
  
  // 2. Cek Sensor Gas (DIUBAH KE HIGH = Ada Gas)
  if (kondisiGas == LOW) { 
    Serial.println("GAS: TERDETEKSI! 💨");
  } else {
    Serial.println("GAS: Aman...");
  }
  
  // 3. Logika Lampu: Nyala jika Api LOW ATAU Gas HIGH
  if (kondisiApi == HIGH) {
    digitalWrite(pinLampuESP, LOW); 
  } else {
    digitalWrite(pinLampuESP, HIGH);  
  }
  
  // 3. Logika Lampu: Nyala jika Api LOW ATAU Gas HIGH
  if (kondisiGas == HIGH) {
     
    digitalWrite(pinLampuESP, LOW);  
    delay(200);
  }
  delay(500); 
}