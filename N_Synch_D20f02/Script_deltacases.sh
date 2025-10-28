echo "Delta cases"
mkdir d1 d2 d3 d4 d5 d6 d7 d8 d9 d10
ls d*/
cp *.c  d1/
cp *.txt d1/
cp *.in d1/b1.in
cd   d1/
gcc 2N_OBS2_otiEuler.c -lm -o b1
echo "2.0" > file_a0.txt 
cd ..
cp *.c  d2/
cp *.txt d2/
cp *.in d2/b2.in
cd   d2/
gcc 2N_OBS2_otiEuler.c -lm -o b2
echo "4.0" > file_a0.txt 
cd ..
cp *.c  d3/
cp *.txt d3/
cp *.in d3/b3.in
cd   d3/
gcc 2N_OBS2_otiEuler.c -lm -o b3
echo "6.0" > file_a0.txt 
cd ..
cp *.c  d4/
cp *.txt d4/
cp *.in d4/b4.in
cd   d4/
gcc 2N_OBS2_otiEuler.c -lm -o b4
echo "8.0" > file_a0.txt 
cd ..
cp *.c  d5/
cp *.txt d5/
cp *.in d5/b5.in
cd   d5/
gcc 2N_OBS2_otiEuler.c -lm -o b5
echo "10.0" > file_a0.txt 
cd ..
cp *.c  d6/
cp *.txt d6/
cp *.in d6/b6.in
cd   d6/
gcc 2N_OBS2_otiEuler.c -lm -o b6
echo "12.0" > file_a0.txt 
cd ..
cp *.c  d7/
cp *.txt d7/
cp *.in d7/b7.in
cd   d7/
gcc 2N_OBS2_otiEuler.c -lm -o b7
echo "14.0" > file_a0.txt 
cd ..
cp *.c  d8/
cp *.txt d8/
cp *.in d8/b8.in
cd   d8/
gcc 2N_OBS2_otiEuler.c -lm -o b8
echo "16.0" > file_a0.txt 
cd ..
cp *.c  d9/
cp *.txt d9/
cp *.in d9/b9.in
cd   d9/
gcc 2N_OBS2_otiEuler.c -lm -o b9
echo "18.0" > file_a0.txt 
cd ..
cp *.c  d10/
cp *.txt d10/
cp *.in d10/b10.in
cd   d10/
gcc 2N_OBS2_otiEuler.c -lm -o b10
echo "20.0" > file_a0.txt 
cd ..
