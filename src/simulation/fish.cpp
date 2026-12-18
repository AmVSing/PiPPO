#include "fish.hpp"

Fish::Fish(FishProperties properties, FishState state)
    : properties(properties), state(state) {}

const FishProperties& Fish::get_properties() const {
    return properties;
}

const FishState& Fish::get_state() const {
    return state;
}

