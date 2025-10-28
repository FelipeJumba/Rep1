echo "7 case of D"
mkdir D1 D2 D3 D4 D5 D6 D7
echo "before"
ls D*/
cp *.txt D1/
cp *.c D1/
cp *.in D1/SRD1.in
cd D1/
echo "10.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD1
cat file_diamobs1.txt
cd ..
cp *.txt D2/
cp *.c D2/
cp *.in D2/SRD2.in
cd D2/
echo "15.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD2
cat file_diamobs1.txt
cd ..
cp *.txt D3/
cp *.c D3/
cp *.in D3/SRD3.in
cd D3/
echo "20.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD3
cat file_diamobs1.txt
cd ..
cp *.txt D4/
cp *.c D4/
cp *.in D4/SRD4.in
cd D4/
echo "25.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD4
cat file_diamobs1.txt
cd ..
cp *.txt D5/
cp *.c D5/
cp *.in D5/SRD5.in
cd D5/
echo "30.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD5
cat file_diamobs1.txt
cd ..
cp *.txt D6/
cp *.c D6/
cp *.in D6/SRD6.in
cd D6/
echo "35.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD6
cat file_diamobs1.txt
cd ..
cp *.txt D7/
cp *.c D7/
cp *.in D7/SRD7.in
cd D7/
echo "40.0" > file_diamobs1.txt
gcc 2N_OBS2_otimozado.c -lm -o SRD7
cat file_diamobs1.txt
cd ..
echo "after"
ls D*/
