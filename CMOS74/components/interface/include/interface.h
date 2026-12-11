#ifndef INTERFACE_H
#define INTERFACE_H

#include "esp_err.h"
#include "../../interface/include/interfaceDescriptor.h"

// Plage 0x90100 pour le moteur
#define ESP_ERR_INTERFACE_BASE          0x90100
#define ESP_ERR_NO_SEPARATOR            (ESP_ERR_INTERFACE_BASE + 1)


#define INTERFACE_TASK_STACK_SIZE   4096


#define INTERFACE_DEBUG 0

#define INTERFACE_HEADER "jk+"
#define INTERFACE_HEADER_SIZE 3

#define INTERFACE_HEADER_NAME "COMMAND INTERFACE"

#define INDEX_MAX 20

#define SEPARATOR '-'

int serparator(char rxsBuffer[2]);

InterfaceList* getInterfaceList(void);

char* getInterfaceName(char* name);
char* getInterfaceDescription(char* descrptor);
char* getInterfaceCommand(char* command);

// Fonction pour traduire l'erreur en chaîne de caractères
const char* interface_err_to_name(esp_err_t err);

void interface_task(void *arg);

#endif