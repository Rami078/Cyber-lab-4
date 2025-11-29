#include <avr/io.h>
#include <util/delay.h>

int main(void)
{
    
    DDRB |= (1 << PB5);

    while (1)
    {
        // Turn LED ON
        PORTB |= (1 << PB5);
        _delay_ms(3000); // 3 seconds

        // Turn LED OFF
        PORTB &= ~(1 << PB5);
        _delay_ms(1000); // 1 second
    }
}
