echo "I am master  profiel"
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchroD40f03/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchroD35f03/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchroD30f03/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchroD25f03/
cd N_SynchroD40f03/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchroD35f03/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchroD30f03/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchroD25f03/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchD40f025/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchD35f025/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchD30f025/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_SynchD25f025/
cd N_SynchD40f025/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchD35f025/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchD30f025/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_SynchD25f025/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_Synch_D40f02/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_Synch_D35f02/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_Synch_D30f02/
cp  Analise_ANA/AnaPefilCriterio/ByDelta_NewformMediaNormal/*  N_Synch_D25f02/
cd N_Synch_D40f02/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_Synch_D35f02/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_Synch_D30f02/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
cd N_Synch_D25f02/
sh Script_CriterioPerfil.sh >bomba
pwd
cd ..
echo "Valido e não valido"
cp N_Synch_D25f02/Valido_*.dat  Aphi2/A4/
cp N_Synch_D25f02/NValido_*.dat  Aphi2/A4/
cp N_Synch_D30f02/Valido_*.dat  Aphi2/A3/
cp N_Synch_D30f02/NValido_*.dat  Aphi2/A3/
cp N_Synch_D35f02/Valido_*.dat  Aphi2/A2/
cp N_Synch_D35f02/NValido_*.dat  Aphi2/A2/
cp N_Synch_D40f02/Valido_*.dat  Aphi2/A1/
cp N_Synch_D40f02/NValido_*.dat  Aphi2/A1/
echo "Vali..."
cp N_SynchD25f025/Valido_*.dat Aphi25/A4/
cp N_SynchD25f025/NValido_*.dat Aphi25/A4/
cp N_SynchD30f025/Valido_*.dat Aphi25/A3/
cp N_SynchD30f025/NValido_*.dat Aphi25/A3/
cp N_SynchD35f025/Valido_*.dat Aphi25/A2/
cp N_SynchD35f025/NValido_*.dat Aphi25/A2/
cp N_SynchD40f025/Valido_*.dat Aphi25/A1/
cp N_SynchD40f025/NValido_*.dat Aphi25/A1/
echo "Valido"
cp N_SynchroD25f03/Valido_*.dat Aphi3/A4/
cp N_SynchroD25f03/NValido_*.dat Aphi3/A4/
cp N_SynchroD30f03/Valido_*.dat Aphi3/A3/
cp N_SynchroD30f03/NValido_*.dat Aphi3/A3/
cp N_SynchroD35f03/Valido_*.dat Aphi3/A2/
cp N_SynchroD35f03/NValido_*.dat Aphi3/A2/
cp N_SynchroD40f03/Valido_*.dat Aphi3/A1/
cp N_SynchroD40f03/NValido_*.dat Aphi3/A1/
cd Aphi2/
sh  Scrip_OrgDataPhases.sh
cd ..
cd Aphi25/
sh Scrip_OrgDataPhases.sh
cd ..
cd Aphi3
sh Scrip_OrgDataPhases.sh
cd ..
