echo "ana está analizando"
cp Ana*.c d1/
cd d1/
gcc AnaLise22.c -lm -o lp
./lp
cd ..
cp Ana*.c d2/
cd d2/
gcc AnaLise22.c -lm -o lp
./lp
cd ..
cp Ana*.c d3/
cd d3/
gcc AnaLise22.c -lm -o lp
./lp
cd ..
cp Ana*.c d4/
cd d4/
gcc AnaLise22.c -lm -o lp
./lp
cd ..
cp Ana*.c d5/
cd d5/
gcc AnaLise22.c -lm -o lp
./lp
cd ..
cp Ana*.c d6/
cd d6/
gcc AnaLise22.c -lm -o lp
./lp
cd ..

echo "Ana CC ww"
cat d1/StrenghMwwM.dat >   Strenghww.dat
cat d2/StrenghMwwM.dat >>  Strenghww.dat
cat d3/StrenghMwwM.dat >>  Strenghww.dat
cat d4/StrenghMwwM.dat >>  Strenghww.dat
cat d5/StrenghMwwM.dat >>  Strenghww.dat
cat d6/StrenghMwwM.dat >>  Strenghww.dat

echo "Ana CC Ew22"
cat d1/StrenghMEwM22.dat >   StrenghEw22.dat
cat d2/StrenghMEwM22.dat >>  StrenghEw22.dat
cat d3/StrenghMEwM22.dat >>  StrenghEw22.dat
cat d4/StrenghMEwM22.dat >>  StrenghEw22.dat
cat d5/StrenghMEwM22.dat >>  StrenghEw22.dat
cat d6/StrenghMEwM22.dat >>  StrenghEw22.dat

