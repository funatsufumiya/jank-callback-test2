#include "../include/mylib.hpp"

namespace mylib
{
  void call(void (*fn)()){
    fn();  
  }
}