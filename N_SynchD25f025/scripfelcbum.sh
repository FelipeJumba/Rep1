#!/bin/sh


for v in $(seq 1 10 ); do

 
   	  cd d"$v"
   	  icx 2N_OBS2_otiEuler.c -o b"$v"
   	  screen -dmS d25f025d"$v" bash -c './b'$v' && screen -X quit'
   	  cd ..
	 
    echo "$v"

  

done


