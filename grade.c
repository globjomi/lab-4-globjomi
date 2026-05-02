// CMP_SC 4050
// Fall 2024
// A4 - "Bad Scantron"

#include "grade.h"

int Grade(int key[], int keyResponseCount, int exam[], int examResponseCount)
{
   int Count=0;
  
 
        for(int i =0; i< examResponseCount;i++){
        if ( key[i] == exam[i])
            Count++;
        }
        
     
    return Count;
    }
