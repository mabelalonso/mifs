#include "../incl/mifs.h"

int main(int argc, char **argv) {
    /* Si el usuario no pasa una ruta, por defecto leemos la raíz "/" */
    const char *ruta_objetivo = (argc >= 2) ? argv[1] : "/";

    reportar_sistema_archivos(ruta_objetivo);

    return 0;
}