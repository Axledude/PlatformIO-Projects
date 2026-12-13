/*
 * Example to demonstrate thread definition, semaphores, and thread sleep.
 */
#include <Arduino.h>
#include <STM32FreeRTOS.h>

const uint8_t LED_PIN = LED_BUILTIN;
const uint8_t BTN_INP = USER_BTN;
SemaphoreHandle_t sem;

static void Thread1(void* arg) {
  UNUSED(arg);
  // PinStatus btn_state = digitalRead(BTN_INP);
  // xSemaphoreTake(sem, portMAX_DELAY);
  digitalWrite(LED_PIN, LOW);
  Serial.println("Pong! t1");
}
static void Thread2(void* arg) {
  UNUSED(arg);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Ping! t2");
  // digitalWrite(LED_PIN, HIGH);
  // // Sleep for 200 milliseconds.
  // vTaskDelay((200L * configTICK_RATE_HZ) / 1000L);
  // xSemaphoreGive(sem);
  // vTaskDelay((200L * configTICK_RATE_HZ) / 1000L);
}
//==================================================================================
void setup() {
  portBASE_TYPE s1, s2;
  Serial.begin(115200);
  Serial.println("Threads have started!");
  // initialize semaphore
  sem = xSemaphoreCreateCounting(1, 0);
  // create task at priority two
  s1 = xTaskCreate(Thread1, NULL, configMINIMAL_STACK_SIZE, NULL, 2, NULL);
  // create task at priority one
  s2 = xTaskCreate(Thread2, NULL, configMINIMAL_STACK_SIZE, NULL, 1, NULL);
  // check for creation errors
  if (sem== NULL || s1 != pdPASS || s2 != pdPASS ) {
    Serial.println(F("Creation problem"));
    while(1);
  }
  // start scheduler
  vTaskStartScheduler();
  Serial.println("Insufficient RAM");
  while(1);
}

void loop(){}