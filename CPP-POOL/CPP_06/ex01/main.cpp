#include "Serializer.hpp"


int main()
{
    Data *dt = new Data("jhon",15);
    Data *dt_ptr;
    dt->printData();
    uintptr_t ptr = Serializer::serialize(dt);
    dt_ptr = Serializer::deserialize(ptr);
    dt_ptr->printData();
    delete dt;
}