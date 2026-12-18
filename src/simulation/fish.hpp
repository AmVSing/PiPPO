#pragma once

#include <Eigen/Core>

struct FishProperties {
    float length{};
    float width{};
    float mass{};
    float inertia_moment{};
};

struct FishState {
    Eigen::Vector2f position = Eigen::Vector2f::Zero();
    Eigen::Vector2f velocity = Eigen::Vector2f::Zero();
    float orientation{};
    float angular_velocity{};
};

class Fish {
    private:
        FishProperties properties;
        FishState state;
    
    public:
        Fish(FishProperties properties, FishState state);
        const FishState& get_state() const;
        const FishProperties& get_properties() const;

};
