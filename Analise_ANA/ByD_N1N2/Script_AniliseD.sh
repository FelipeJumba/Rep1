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

echo "Ana CC Ap"
cat d1/CCMApM.dat >   CCAp.dat
cat d2/CCMApM.dat >>  CCAp.dat
cat d3/CCMApM.dat >>  CCAp.dat
cat d4/CCMApM.dat >>  CCAp.dat
cat d5/CCMApM.dat >>  CCAp.dat
cat d6/CCMApM.dat >>  CCAp.dat
echo "Ana CC Ap/AS"
cat d1/CCPSI.dat >   CCPSI.dat
cat d2/CCPSI.dat >>  CCPSI.dat
cat d3/CCPSI.dat >>  CCPSI.dat
cat d4/CCPSI.dat >>  CCPSI.dat
cat d5/CCPSI.dat >>  CCPSI.dat
cat d6/CCPSI.dat >>  CCPSI.dat
