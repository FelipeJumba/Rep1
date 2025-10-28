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
cat d1/MwwMS.dat >   CCwwS.dat
cat d2/MwwMS.dat >>  CCwwS.dat
cat d3/MwwMS.dat >>  CCwwS.dat
cat d4/MwwMS.dat >>  CCwwS.dat
cat d5/MwwMS.dat >>  CCwwS.dat
cat d6/MwwMS.dat >>  CCwwS.dat
