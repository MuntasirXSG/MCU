// =====================================================
// BIDIRECTIONAL DC MOTOR H-BRIDGE
// Arduino + Potentiometer
//
// Pot center = STOP
// Pot right  = FORWARD, speed increases
// Pot left   = REVERSE, speed increases
//
// PMOS:
// LOW  = ON
// HIGH = OFF
//
// NMOS:
// LOW  = OFF
// HIGH/PWM = ON
// =====================================================

const int POT_PIN = A0;

// High-side PMOS
const int Q1 = 7;       // Left PMOS
const int Q2 = 8;       // Right PMOS

// Low-side NMOS
const int Q3 = 9;       // PWM - reverse
const int Q4 = 10;      // PWM - forward

// Potentiometer center
const int CENTER = 512;

// Dead zone around center
const int DEAD_BAND = 30;

void setup()
{
    pinMode(POT_PIN, INPUT);

    pinMode(Q1, OUTPUT);
    pinMode(Q2, OUTPUT);

    pinMode(Q3, OUTPUT);
    pinMode(Q4, OUTPUT);

    // -----------------------------------------
    // Initially turn EVERYTHING OFF
    // -----------------------------------------

    // PMOS OFF = HIGH
    digitalWrite(Q1, HIGH);
    digitalWrite(Q2, HIGH);

    // NMOS OFF = LOW
    analogWrite(Q3, 0);
    analogWrite(Q4, 0);
}

void loop()
{
    // =========================================
    // Read potentiometer
    // =========================================

    int potValue = analogRead(POT_PIN);


    // =========================================
    // CENTER = STOP
    // =========================================

    if (abs(potValue - CENTER) <= DEAD_BAND)
    {
        // PMOS OFF
        digitalWrite(Q1, HIGH);
        digitalWrite(Q2, HIGH);

        // NMOS OFF
        analogWrite(Q3, 0);
        analogWrite(Q4, 0);

        return;
    }


    // =========================================
    // POT MOVED RIGHT → FORWARD
    // =========================================

    if (potValue > CENTER + DEAD_BAND)
    {
       

        int pwmValue = map(
            potValue,
            CENTER + DEAD_BAND,
            1023,
            0,
            255
        );

        pwmValue = constrain(pwmValue, 0, 255);


     
        digitalWrite(Q1, LOW);

        // Q2 OFF
        digitalWrite(Q2, HIGH);

        // Q3 OFF
        analogWrite(Q3, 0);

        // Q4 PWM
        analogWrite(Q4, pwmValue);
    }


  
    

    else
    {
        // -------------------------------------
        // Calculate PWM speed
        //
        // 0   → 255
        // 482 → 0
        // -------------------------------------

        int pwmValue = map(
            potValue,
            0,
            CENTER - DEAD_BAND,
            255,
            0
        );

        pwmValue = constrain(pwmValue, 0, 255);


        // -------------------------------------
        // REVERSE
        //
        // Q1 PMOS OFF
        // Q2 PMOS ON
        //
        // Q3 NMOS PWM
        // Q4 NMOS OFF
        // -------------------------------------

        // Q1 OFF
        digitalWrite(Q1, HIGH);

        // Q2 ON
        digitalWrite(Q2, LOW);

        // Q3 PWM
        analogWrite(Q3, pwmValue);

        // Q4 OFF
        analogWrite(Q4, 0);
    }

    delay(5);
}