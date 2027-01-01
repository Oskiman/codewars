#include <stdbool.h>
#include <stddef.h>

size_t count_sheep(const bool sheep[/* count */], size_t count)
{
  int num_sheep = 0;
  for(int i = 0; i < count; i++)
    {
      if(sheep[i])
        num_sheep++;
  }
  return num_sheep;
}
