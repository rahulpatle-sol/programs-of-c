#include <stdio.h>
int main(){
 // i wanna cross the road as the signal  is red
 // why  red =all the vehecles got stopped
 char signal = 'G';

 if (signal=='G'){

    printf("you can cross the road\n");

 }
else if (signal=='G'){
    printf("bro  stop accidents could be accures");

}
else if (signal=='Y'){
    printf("bro  wait some time to  becaoude green signl;e appears ");

}

else {
    printf("bro  let have some good vibes ");
}

//  switch  case


//  simple trafic signal
char tcolor='G';

switch(tcolor){
//  case 1
case 'R':
    printf("stop ");
    break;

// case 2 greeen ligh
case 'G':
    printf("go  bro ");
    break;

case 'Y':
    printf("start the bike engine");
    break;


}

return 0;





}
