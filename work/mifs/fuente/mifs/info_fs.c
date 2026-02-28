#include "../incl/mifs.h"

/* Función auxiliar para traducir el "Magic Number" al nombre del sistema */
const char* obtener_tipo_fs(__fsword_t tipo) {
    switch (tipo) {
        case 0xEF53: return "EXT2/EXT3/EXT4";
        case 0x794c7630: return "OVERLAYFS (Típico en contenedores Docker)";
        case 0x01021994: return "TMPFS (Sistema en RAM)";
        case 0x58465342: return "XFS";
        case 0x4d44: return "MSDOS / FAT";
        case 0x6969: return "NFS (Sistema de red)";
        default: return "OTRO / DESCONOCIDO";
    }
}

void reportar_sistema_archivos(const char *ruta) {
    struct statfs info;

    if (statfs(ruta, &info) == -1) {
        perror("Error al leer el sistema de archivos");
        return;
    }

    printf("\n=== REPORTE DEL SISTEMA DE ARCHIVOS EN: %s ===\n", ruta);
    printf("Tipo de sistema (Magic) : 0x%lX (%s)\n", (unsigned long)info.f_type, obtener_tipo_fs(info.f_type));
    printf("Tamaño del bloque       : %ld bytes\n", info.f_bsize);
    printf("Total de bloques        : %lu\n", info.f_blocks);
    printf("Bloques libres          : %lu\n", info.f_bfree);
    printf("Bloques disponibles     : %lu (Para usuarios no root)\n", info.f_bavail);
    printf("Total de inodos         : %lu\n", info.f_files);
    printf("Inodos libres           : %lu\n", info.f_ffree);
    printf("ID del sistema (fsid)   : %d\n", info.f_fsid.__val[0]);
    printf("Longitud max. de nombre : %ld caracteres\n", info.f_namelen);
    printf("====================================================\n\n");
}