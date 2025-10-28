echo "Delta cases"
mkdir del1 del2 del3 del4 del5 del6 del7 del8 del9 del10
ls del*/
cp *.c  del1/
cp *.txt del1/
cp *.in del1/Oti1.in
cd   del1/
gcc 2N_OBS2_otiEuler.c -lm -o Oti1
echo "4.0" > file_a0.txt 
cd ..
cp *.c  del2/
cp *.txt del2/
cp *.in del2/Oti2.in
cd   del2/
gcc 2N_OBS2_otiEuler.c -lm -o Oti2
echo "11.0" > file_a0.txt 
cd ..
cp *.c  del3/
cp *.txt del3/
cp *.in del3/Oti3.in
cd   del3/
gcc 2N_OBS2_otiEuler.c -lm -o Oti3
echo "15.0" > file_a0.txt 
cd ..
cp *.c  del4/
cp *.txt del4/
cp *.in del4/Oti4.in
cd   del4/
gcc 2N_OBS2_otiEuler.c -lm -o Oti4
echo "19.0" > file_a0.txt 
cd ..
cp *.c  del5/
cp *.txt del5/
cp *.in del5/Oti5.in
cd   del5/
gcc 2N_OBS2_otiEuler.c -lm -o Oti5
echo "23.0" > file_a0.txt 
cd ..
cp *.c  del6/
cp *.txt del6/
cp *.in del6/Oti6.in
cd   del6/
gcc 2N_OBS2_otiEuler.c -lm -o Oti6
echo "27.0" > file_a0.txt 
cd ..
cp *.c  del7/
cp *.txt del7/
cp *.in del7/Oti7.in
cd   del7/
gcc 2N_OBS2_otiEuler.c -lm -o Oti7
echo "31.0" > file_a0.txt 
cd ..
cp *.c  del8/
cp *.txt del8/
cp *.in del8/Oti8.in
cd   del8/
gcc 2N_OBS2_otiEuler.c -lm -o Oti8
echo "35.0" > file_a0.txt 
cd ..
