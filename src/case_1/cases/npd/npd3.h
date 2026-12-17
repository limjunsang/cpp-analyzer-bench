#pragma once

struct NpdProfile
{
    int channel_count;
    int speed;
};

NpdProfile *GetProfile(int slot);
