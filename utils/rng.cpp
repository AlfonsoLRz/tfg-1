#include <cstdlib>
#include <ctime>
#include "rng.hpp"

void initRandom(){
    std::srand(std::time({}));
}

void initRandom(int seed){
    std::srand(seed);
}

// [0,1). Dividing by RAND_MAX could return exactly 1.0, which made
// types[int(r*5.0)] read past the end of the array.
float randomFloat1(){
    return float(std::rand())/(RAND_MAX + 1.0f);
}

float randomFloat2(){
    return randomFloat1()*2.0 - 1.0;
}
