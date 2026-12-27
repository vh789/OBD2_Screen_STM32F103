#include "isr.h"

#define DEBUG_PRINTF




void cyclic_routine(void){

#ifdef DEGBUG_PRINTF
	printf("Test\n");
#endif
	//HAL_GPIO_TogglePin(BOARD_LED_GPIO_Port, BOARD_LED_Pin);
}
