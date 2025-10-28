echo "ana está analizando"
cp Ana*.c d1/
cd d1/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
cp Ana*.c d2/
cd d2/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
cp Ana*.c d3/
cd d3/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
cp Ana*.c d4/
cd d4/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
cp Ana*.c d5/
cd d5/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
cp Ana*.c d6/
cd d6/
gcc AnaLiseThetroca.c -lm -o lp
./lp
cd ..
echo "Ana Probability"
cat d1/Numchange_Wt.dat >   NumP.dat
cat d2/Numchange_Wt.dat >>  NumP.dat
cat d3/Numchange_Wt.dat >>  NumP.dat
cat d4/Numchange_Wt.dat >>  NumP.dat
cat d5/Numchange_Wt.dat >>  NumP.dat
cat d6/Numchange_Wt.dat >>  NumP.dat
gcc ComputNumP.c -lm -o lp
./lp
