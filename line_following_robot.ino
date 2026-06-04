## Arduino Code

```cpp
int leftSensor = 2;
int rightSensor = 3;

void setup() {
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);
}

void loop() {

  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  if(left == 0 && right == 0){
    // Move Forward
  }
  else if(left == 1 && right == 0){
    // Turn Left
  }
  else if(left == 0 && right == 1){
    // Turn Right
  }
  else{
    // Stop
  }
}
```
