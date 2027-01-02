/* program will take in a string and clean out all numeric characters, 
  and return a string with spacing and special characters ~#$%^&!@*():;"'.,? all intact. */


#include <string.h>
#include <stdio.h>

char *clean_string (char *string)
{
  int i = 0, j = 0;
  while(string[i])
    {
    if(string[i] < '0' || string[i] > '9')
      {
      string[j++] = string[i];
    }
    i++;
  }
  
  string[j] = '\0';
    return string;
}
