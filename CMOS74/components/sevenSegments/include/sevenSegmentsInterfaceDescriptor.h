#ifndef SEVEN_SEGMENTS_INTERFACE_DESCRIPTOR_H
#define SEVEN_SEGMENTS_INTERFACE_DESCRIPTOR_H
 
#include <stdint.h>
#include "../../interface/include/interfaceDescriptor.h"

#define SEVEN_SEGMENTS_INTERFACE_DESCRIPTOR_DEBUG 0

#define SEVEN_SEGMENTS_INTERFACE_DESCRIPTOR "Interface de gestion Afficheur 7 Seg"

InterfaceDescriptor* getSevenSegmentsInterfaceDescriptor(void);

void initSevenSegmentsInterfaceDesriptor();

void printSevenSegmentsInterfaceDescriptor(void);

#endif