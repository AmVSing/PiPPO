## 2 - Environment and Simulation

### 2.1 - Basic assumptions and coordinate system


### 2.2 - State representations

#### 2.2.1 - Tank

#### 2.2.2 - Water

#### 2.2.3 - Fish

The fish will have a number of static and dynamic properties.

Static properties are properties that will not change over a single simulation.
These include:
- **Length** - The distance from the fish's nose to its tail, in $\mathrm{m}$
- **Width** - The longest vertical distance across the fish's body (vertical with 
respect to the fish's centre), in $\mathrm{m}$
- **Mass** - The fish's simulated mass, in $\mathrm{kg}$
- **Moment of inertia** - The fish's resistance to angular acceleration, measured in $\mathrm{kg \cdot m^2}$

The fish will also have dynamic properties, which may change at every time step
- **Position** - a 2D vector indicating the displacement of the fish's centre of mass with respect to the tank origin, in $\mathrm{m}$
- **Velocity** - a 2D vector indicating the rate of change of displacement of the fish's centre of mass, in $\mathrm{m\,s^{-1}}$
- **Orientation** - an angle representing the way the fish is facing, measured anticlockwise from the positive world x-axis, in $\mathrm{rad}$
- **Angular velocity** - The rate of change of orientation, measured in $\mathrm{rad\,s^{-1}}$

#### 2.2.4 - Food


### 2.3 - Physics

### 2.3.1 - Water resistance

#### 2.3.2 - Propulsion

#### 2.3.3 - Translational movement

#### 2.3.4 - Rotational movement

#### 2.3.5 - Collision detection


### 2.4 - Numerical Integration


### 2.5 - Simulation Initialisation


### 2.6 - Simulation loop


### 2.7 - Testing

