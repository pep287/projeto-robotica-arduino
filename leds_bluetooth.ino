// Pinos dos LEDs
const int led1 = 2;
const int led2 = 3;

char comando; // variável para armazenar o comando recebido

void setup() {
  // Inicializa a comunicação serial no RX/TX padrão
  Serial.begin(9600);

  // Configura os pinos dos LEDs como saída
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);

  // Apaga os LEDs no início
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
}

void loop() {
  // Verifica se chegou algum dado via Bluetooth
  if (Serial.available()) {
    comando = Serial.read();
    delay(2);

    // Aciona os LEDs conforme o comando
    if (comando == 'a') {
      digitalWrite(led1, HIGH);
      digitalWrite(led2, LOW);
    } 
    else if (comando == 'b') {
      digitalWrite(led1, LOW);
      digitalWrite(led2, HIGH);
    } 
    else if (comando == 'c') {
      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
    }
  }
}
