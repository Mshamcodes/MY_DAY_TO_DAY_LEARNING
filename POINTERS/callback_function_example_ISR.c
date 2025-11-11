// Multi-Interrupt Callback Dispatcher
// Create a Callback mechanism to simulate ISR 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


typedef enum {
    ISR_TIMER,
    ISR_GPIO,
    ISR_UART,
    ISR_MAX
} isr_type_t;


// Step 1: Define the callback type
typedef void (*isr_callback_t)(int);

// Step 2: Global pointer to hold the registered callback
static isr_callback_t g_isr_callback[ISR_MAX] = {NULL};

// Step 3: Function to register a callback
void register_isr_callback(isr_type_t type, isr_callback_t cb)
{
    if (type >= ISR_MAX)
    {
        printf("Invalid ISR type\n");
        return;
    }
    g_isr_callback[type] = cb;
    printf("[INFO] ISR callback registered successfully!\n");
}

// Step 4: Function that simulates an interrupt event
void simulate_interrupt_event(isr_type_t type)
{
    if (type >= ISR_MAX)
    {
        printf("Invalid interrupt type\n");
        return;
    }
    printf("\n[ISR] Interrupt occurred!\n");

    if (g_isr_callback != NULL)
    {
        int data = rand() % 100;         // simulate some sensor or hardware data
        g_isr_callback[type](data);      // callback invoked here
    }
    else
    {
        printf("[WARNING] No ISR callback registered.\n");
    }
}

// ===== Example user callbacks =====
void timer_handler(int value) {
    printf("[TIMER] Tick event! Value = %d\n", value);
}

void gpio_handler(int value) {
    printf("[GPIO] Button press detected! Pin value = %d\n", value);
}

void uart_handler(int value) {
    printf("[UART] Received byte: %d\n", value);
}

// ===== Main Simulation =====
int main(void) 
{
    srand(time(0));
    printf("=== Multi-Interrupt Callback Dispatcher ===\n");

    register_isr_callback(ISR_TIMER, timer_handler);
    register_isr_callback(ISR_GPIO, gpio_handler);
    register_isr_callback(ISR_UART, uart_handler);

    // Simulate interrupts
    simulate_interrupt_event(ISR_TIMER);
    simulate_interrupt_event(ISR_GPIO);
    simulate_interrupt_event(ISR_UART);

    // Try an unregistered ISR
    register_isr_callback(ISR_GPIO, NULL);
    simulate_interrupt_event(ISR_GPIO);

    // Invalid ISR test
    simulate_interrupt_event(10);

    return 0;
}