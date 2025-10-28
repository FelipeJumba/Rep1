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
echo "Ana CC Dw"
cat d1/CCKuramato.dat >   CCMKuramato.dat
cat d2/CCKuramato.dat >>  CCMKuramato.dat
cat d3/CCKuramato.dat >>  CCMKuramato.dat
cat d4/CCKuramato.dat >>  CCMKuramato.dat
cat d5/CCKuramato.dat >>  CCMKuramato.dat
cat d6/CCKuramato.dat >>  CCMKuramato.dat
