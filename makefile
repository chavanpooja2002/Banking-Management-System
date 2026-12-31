outfile: main.o account.o update.o delete.o display.o display_all.o transaction.o save.o
	cc main.c account.c update.c delete.c display.c display_all.c transaction.c save.c -o outfile

main.o: main.c
	cc -c main.c

account.o: account.c
	cc -c account.c

update.o: update.c
	cc -c update.c

delete.o: delete.c
	cc -c delete.c

display.o: display.c
	cc -c display.c

display_all.o: display_all.c
	cc -c display_all.c

transaction.o: transaction.c
	cc -c transaction.c

file.o: save.c
	cc -c save.c
