student1: main.o stud_add.o stud_del.o stud_disp.o stud_mod.o stud_save.o stud_sort.o
	cc main.o stud_add.o stud_del.o stud_disp.o stud_mod.o stud_save.o stud_sort.o -o student

main.o: main.c stud.h
	cc -c main.c

stud_add.o: stud_add.c stud.h
	cc -c stud_add.c

stud_del.o: stud_del.c stud.h
	cc -c stud_del.c

stud_disp.o: stud_disp.c stud.h
	cc -c stud_disp.c

stud_mod.o: stud_mod.c stud.h
	cc -c stud_mod.c

stud_save.o: stud_save.c stud.h
	cc -c stud_save.c

stud_sort.o: stud_sort.c stud.h
	cc -c stud_sort.c

clean:
	rm -f *.o student
