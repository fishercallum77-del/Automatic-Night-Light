const int led = 9;
const int sensor = A0;

void setup()
{
    pinMode(led, OUTPUT);
    Serial.begin(9600);
}

void loop()
{
    int value = analogRead(sensor);

    Serial.println(value);

    if(value < 40)
    {
        digitalWrite(led, HIGH);
    }
    else
    {
        digitalWrite(led, LOW);
    }

    delay(100);
}