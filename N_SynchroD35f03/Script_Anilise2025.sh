echo "ana está analizando"
cp Ana*.c d1/
cd d1/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d2/
cd d2/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d3/
cd d3/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d4/
cd d4/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d5/
cd d5/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d6/
cd d6/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d7/
cd d7/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d8/
cd d8/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d9/
cd d9/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
cp Ana*.c d10/
cd d10/
gcc AnaLise2025.c -lm -o lp
./lp
cd ..
echo "left vortex"
cat d1/wleft.dat >   Wleft.dat
cat d2/wleft.dat >>  Wleft.dat
cat d3/wleft.dat >>  Wleft.dat
cat d4/wleft.dat >>  Wleft.dat
cat d5/wleft.dat >>  Wleft.dat
cat d6/wleft.dat >>  Wleft.dat
cat d7/wleft.dat >>  Wleft.dat
cat d8/wleft.dat >>  Wleft.dat
cat d9/wleft.dat >>  Wleft.dat
cat d10/wleft.dat >>  Wleft.dat
echo "right vortex"
cat d1/wright.dat >   Wright.dat
cat d2/wright.dat >>  Wright.dat
cat d3/wright.dat >>  Wright.dat
cat d4/wright.dat >>  Wright.dat
cat d5/wright.dat >>  Wright.dat
cat d6/wright.dat >>  Wright.dat
cat d7/wright.dat >>  Wright.dat
cat d8/wright.dat >>  Wright.dat
cat d9/wright.dat >>  Wright.dat
cat d10/wright.dat >>  Wright.dat
