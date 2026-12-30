
outfile: main.o add_end.o print.o manu.o count.o save.o load.o delete.o modify.o sort.o rev_data.o
	cc main.c add_end.c print.c manu.c count.c save.c load.c delete.c modify.c sort.c rev_data.c -o outfile

main.o: main.c
	cc -c main.c

add_end.o: add_end.c
	cc -c add_end.c

print.o: print.c
	cc -c print.c
manu.o:manu.c
	cc -c manu.c

count.o: count.c
	cc -c count.c

save.o: save.c
	cc -c save.c

load.o: load.c
	cc -c load.c

delete.o: delete.c
	cc -c delete.c

modify.o: modify.c
	cc -c modify.c

sort.o: sort.c
	cc -c sort.c

rev_data.o: rev_data.c
	cc -c rev_data.c
