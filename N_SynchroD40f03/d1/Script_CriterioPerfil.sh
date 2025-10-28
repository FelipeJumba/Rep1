echo "ana está analizando"
cp MakeJsWithField.c d1/
cd d1/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d2/
cd d2/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d3/
cd d3/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d4/
cd d4/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d5/
cd d5/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d6/
cd d6/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d7/
cd d7/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d7/
cd d7/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d8/
cd d8/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d9/
cd d9/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
cp MakeJsWithField.c d10/
cd d10/
gcc MakeJsWithField.c -lm -o lp
./lp
cd ..
echo "Ana CC Dw"
cat d1/positive_criterio.dat >   Tpositive_criterio.dat
cat d2/positive_criterio.dat >>  Tpositive_criterio.dat
cat d3/positive_criterio.dat >>  Tpositive_criterio.dat
cat d4/positive_criterio.dat >>  Tpositive_criterio.dat
cat d5/positive_criterio.dat >>  Tpositive_criterio.dat
cat d6/positive_criterio.dat >>  Tpositive_criterio.dat
cat d7/positive_criterio.dat >>   Tpositive_criterio.dat
cat d8/positive_criterio.dat >>  Tpositive_criterio.dat
cat d9/positive_criterio.dat >>  Tpositive_criterio.dat
cat d10/positive_criterio.dat >>  Tpositive_criterio.dat

echo "Ana CC ww"
cat d1/Negative_criterio.dat >   TNegative_criterio.dat
cat d2/Negative_criterio.dat >>  TNegative_criterio.dat
cat d3/Negative_criterio.dat >>  TNegative_criterio.dat
cat d4/Negative_criterio.dat >>  TNegative_criterio.dat
cat d5/Negative_criterio.dat >>  TNegative_criterio.dat
cat d6/Negative_criterio.dat >>  TNegative_criterio.dat
cat d7/Negative_criterio.dat >>  TNegative_criterio.dat
cat d8/Negative_criterio.dat >>  TNegative_criterio.dat
cat d9/Negative_criterio.dat >>  TNegative_criterio.dat
cat d10/Negative_criterio.dat >>  TNegative_criterio.dat

echo "Ana N_criterio"
cat d1/N_criterio.dat >   TN_criterio.dat
cat d2/N_criterio.dat >>  TN_criterio.dat
cat d3/N_criterio.dat >>  TN_criterio.dat
cat d4/N_criterio.dat >>  TN_criterio.dat
cat d5/N_criterio.dat >>  TN_criterio.dat
cat d6/N_criterio.dat >>  TN_criterio.dat
cat d7/N_criterio.dat >>   TN_criterio.dat
cat d8/N_criterio.dat >>  TN_criterio.dat
cat d9/N_criterio.dat >>  TN_criterio.dat
cat d10/N_criterio.dat >>  TN_criterio.dat
gcc Ana_Valido.c -lm -o valido
./valido

