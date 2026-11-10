#pragma once

#include <platform/time.h>

class Debounce
{
private:
    mcu_time_t begin;
    const mcu_time_t pause_us;
public:
    inline Debounce(uint32_t pause_ms)
        : pause_us(pause_ms * 1000ULL), begin(mcu_get_time_since_boot_us()) {}

    inline bool Allow()
    {
        if (pause_us == 0)
            return true;
            
        mcu_time_t now = mcu_get_time_since_boot_us();
        if (now - begin >= pause_us)
        {
            begin = now;
            return true;
        }
        return false;
    }

};