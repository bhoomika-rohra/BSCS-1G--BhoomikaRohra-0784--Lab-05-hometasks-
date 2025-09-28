
#include <stdio.h>
int main() {
   char room, action;
   printf("Enter room (L for Living Room, K for Kitchen): ");
   scanf(" %c", &room);
   printf("Enter action (L for Lights, T for Thermostat): ");
   scanf(" %c", &action);
   
   if ((room=='L'|| room=='l')&&(action=='L'|| action=='l')){
      printf("Adjusting ambient lighting\n");
   }
   else if ((room=='L'|| room=='l') && (action=='T' || action=='t')){
      printf("Setting living room temperature\n");
   }
   else if ((room=='K' || room=='k') && (action=='L' || action=='l')){
      printf("Turning on bright task lighting\n");
   }
   else if ((room=='K' || room=='k') && (action=='T' || action=='t')){
      printf("Setting kitchen temperature\n");
   }
   
   return 0;
}
