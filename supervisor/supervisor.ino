#include "alphabot_drivers.h"
#include "line_follower.h"

#define NUM_SENSORS 5
int sensorValues[NUM_SENSORS];
Line_follower__main_out _res;
Line_follower__main_mem _mem;

// int analogPin = A3; // potentiometer wiper (middle terminal) connected to analog pin 3
                    // outside leads to ground and +5V
// int val = 0;  // variable to store the value read


void setup()
{
  init_devices();
 forward();
  Line_follower__main_reset(&_mem);  
  Serial.begin(115200);
}

void loop()
{
  SetSpeed(100, 100);
  // val = analogRead(analogPin);  // read the input pin
  // Serial.println(val);          // debug value
  // AnalogRead(sensorValues);
  // Serial.print(sensorValues[0]);
  // Serial.print(" ");
  // Serial.print(sensorValues[1]);
  // Serial.print(" ");
  // Serial.print(sensorValues[2]);
  // Serial.print(" ");
  // Serial.print(sensorValues[3]);
  // Serial.print(" ");
  // Serial.println(sensorValues[4]);
  // Line_follower__main_step(sensorValues[0], sensorValues[1], sensorValues[2], sensorValues[3], sensorValues[4], &_res, &_mem);
  // Serial.print(_res.v_l);
  // Serial.print(" ");
  // Serial.println(_res.v_r);
  // Serial.print(" ");
  // Serial.println(_res.pidValue);

  // if (_res.beeping){
  //   //beep_on();
  //     Serial.print(" ");
  //     Serial.println("beeping");
  // }
  // else{
  //   beep_off();
  // }

 // delay(1000);
//  if (_res.delay_Time){
//   delay(100);
//  }
//   if (_res.dir == 0) {
//     forward();
//   }
//   else if (_res.dir == 1) {
//     left();
//   }
//   else {
//     right();
//   }
//  SetSpeed(_res.v_r, _res.v_l);
}