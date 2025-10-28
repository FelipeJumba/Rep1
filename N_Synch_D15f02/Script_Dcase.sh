echo "D cases"
mkdir d1 d2 d3 d4 d5 d6 
ls d*/
cp *.c  d1/
cp *.txt d1/
cp *.in d1/b1.in
cd   d1/
gcc 2N_OBS2_otiEuler.c -lm -o b1
echo "15.0" > file_diamobs1.txt
cd ..
cp *.c  d2/
cp *.txt d2/
cp *.in d2/b2.in
cd   d2/
gcc 2N_OBS2_otiEuler.c -lm -o b2
echo "20.0" > file_diamobs1.txt
cd ..
cp *.c  d3/
cp *.txt d3/
cp *.in d3/b3.in
cd   d3/
gcc 2N_OBS2_otiEuler.c -lm -o b3
echo "25.0" > file_diamobs1.txt
cd ..
cp *.c  d4/
cp *.txt d4/
cp *.in d4/b4.in
cd   d4/
gcc 2N_OBS2_otiEuler.c -lm -o b4
echo "30.0" > file_diamobs1.txt
cd ..
cp *.c  d5/
cp *.txt d5/
cp *.in d5/b5.in
cd   d5/
gcc 2N_OBS2_otiEuler.c -lm -o b5
echo "35.0" > file_diamobs1.txt
cd ..
cp *.c  d6/
cp *.txt d6/
cp *.in d6/b6.in
cd   d6/
gcc 2N_OBS2_otiEuler.c -lm -o b6
echo "40.0" > file_diamobs1.txt
cd ..
