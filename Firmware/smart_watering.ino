#include <DHT.h>
#include <Servo.h>
#define DHTPIN 7
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

int led = 2;
int buzz = 3;
int gas = A0;
Servo myservo;
int pos = 0;

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(led, OUTPUT);
  pinMode(buzz, OUTPUT);
}

void loop() {

  myservo.attach(8);

  // Reset LED and buzzer each loop
  digitalWrite(led, LOW);
  digitalWrite(buzz, LOW);

  // Read gas value
  int gas_reading = analogRead(gas);
  Serial.print("Gas Reading: ");
  Serial.println(gas_reading);

  // Read humidity and temperature
  float humidity = dht.readHumidity();
  float temp = dht.readTemperature();

  if (isnan(humidity) || isnan(temp)) {
    Serial.println("Failed to read from DHT sensor!");
    delay(2000);
    return;
  }

  // Print values
  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" %\t");
  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" °C");
  
  int soilValue = analogRead(A1);  // Simulated soil moisture
  Serial.print("Soil Moisture: ");  
  Serial.println(soilValue);


  // Check conditions
  if (humidity > 60 || humidity < 40) {
    digitalWrite(led, HIGH);
    digitalWrite(buzz, HIGH);
  } 

  else if (temp < 13 || temp > 27) {
    digitalWrite(led, HIGH);
    digitalWrite(buzz, HIGH);
  } 

  else if (gas_reading > 500) {
    digitalWrite(led, HIGH);
    digitalWrite(buzz, HIGH);
  } 
  else{
    digitalWrite(led, LOW);
    digitalWrite(buzz, LOW);
  }
  if (soilValue > 700){
    for (int i = 0; i < 10; i++){
      digitalWrite(led, HIGH);
      delay(15);
      digitalWrite(led, LOW);
      delay(15);
    }
    myservo.write(135);
    delayMicroseconds(50000);
  }
  else if(soilValue < 500){
    myservo.write(0);
    digitalWrite(led, LOW);
  }

  
  delay(1000);
}
