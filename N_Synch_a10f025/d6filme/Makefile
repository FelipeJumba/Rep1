PROG_STRING_INITIAL=plot_orbits_string_initial.c
PROG_STRING=plot_orbits_string.c
PROG=plot_orbits.c
PROG1=plot_density1.c
PROG2=plot_rho.c
PROG3=plot_field.c
PROG4=plot_field_semiobs.c
PROG5=plot_configurations.c
PROG6=plot_particles.c
PROG7=plot_field_simi.c
PROG8=Sum_Field.c
PROG9=plot_kinitic.c
CC=gcc
OUTP=lp

make:
		gcc $(PROG) -L/home/felipe/dislin -ldislin -lm
density:
		gcc $(PROG1) -L/home/felipe/dislin -ldislin -lm
polability:
		gcc $(PROG2) -L/home/felipe/dislin -ldislin -lm
Field:
		gcc $(PROG3) -L/home/felipe/dislin -ldislin -lm
rmprime:
		rm $(OUTP)
rmdislin:
		rm a.out
orbit_string:
		gcc $(PROG_STRING) -L/home/felipe/dislin -ldislin -lm
orbit_string_initial:
		gcc $(PROG_STRING_INITIAL) -L/home/felipe/dislin -ldislin -lm
Field_Semi:
		gcc $(PROG4) -L/home/felipe/dislin -ldislin -lm
Configurations:
		gcc $(PROG5) -L/home/felipe/dislin -ldislin -lm
GrainsS:
		gcc $(PROG6) -L/home/felipe/dislin -ldislin -lm
FIELD_ASSIME:
		gcc $(PROG7) -L/home/felipe/dislin -ldislin -lm
FIELD_Sum:
		gcc $(PROG8) -L/home/felipe/dislin -ldislin -lm
FIELD_Kinetic:
		gcc $(PROG9) -L/home/felipe/dislin -ldislin -lm


