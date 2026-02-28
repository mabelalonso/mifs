# %W%
COMPILADOR=gcc
FUENTE = info_fs.c stub.c
OBJS=$(FUENTE:.c=.o)
PROG= $(RUTA_BIN)mifs

CC: $(OBJS)
	$(COMPILADOR) $(OBJS) -o $(PROG)
	@- echo "Compilación terminada con éxito"

.c.o:
	$(COMPILADOR) -c -I$(RUTA_INCL) $*.c -o $*.o

$(OBJS): $(RUTA_INCL)mifs.h