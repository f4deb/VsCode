#include <stdio.h>
#include <string.h>
#include "sevenSegmentsInterface.h"
#include "sevenSegmentsInterfaceDescriptor.h"

#include "sdkconfig.h"

#include "esp_event.h"
#include "esp_log.h"

#include "../charUtils/include/charUtils.h"
#include "../uartUtils/include/uartUtils.h"

#include "../sevenSegments/include/sevenSegments.h"
#include "../interface/include/interface.h"
#include "../interface/include/interfaceDescriptor.h"

#include "../uartCommand/include/uartCommand.h"
#include "../../../../esp-idf/components/esp_driver_uart/include/driver/uart.h"

#define TAG "Seven Segments Interface Descrtiptor "

static const char* sevenSegmentsInterfaceName = SEVEN_SEGMENTS_INTERFACE_HEADER_NAME; 
static const char* sevenSegmentsInterfaceCommand = INTERFACE_HEADER SEVEN_SEGMENTS_INTERFACE_HEADER; 
static const char* sevenSegmentsInterfaceDescriptort = SEVEN_SEGMENTS_INTERFACE_DESCRIPTOR; 

static InterfaceDescriptor sevenSegmentsInterfaceDescriptor;

InterfaceDescriptor* getSevenSegmentsInterfaceDescriptor(void){
    return &sevenSegmentsInterfaceDescriptor;
}

void initSevenSegmentsInterfaceDesriptor(){
    InterfaceList *list;
    uint8_t index;
    list = getInterfaceList();
    index = list->currentIndex;

    if (!sevenSegmentsInterfaceDescriptor.isInit){
        sevenSegmentsInterfaceDescriptor.isInit = true;
        sevenSegmentsInterfaceDescriptor.index = index;
        sevenSegmentsInterfaceDescriptor.name = getInterfaceName(sevenSegmentsInterfaceName);
        sevenSegmentsInterfaceDescriptor.command = getInterfaceCommand(sevenSegmentsInterfaceCommand);
        sevenSegmentsInterfaceDescriptor.description = getInterfaceDescription(sevenSegmentsInterfaceDescriptort);    
    }
}

void printSevenSegmentsInterfaceDescriptor(void){  
    printDeviceLine();
    printHelpTitle(sevenSegmentsInterfaceDescriptor.command,  " / ", sevenSegmentsInterfaceDescriptor.name, sevenSegmentsInterfaceDescriptor.description);
    printDeviceLine();
    printTableCode("help : "SEVEN_SEGMENTS_HELP_HEADER,0x00000,0x00000);
    printTableBlank();
    /*
    printTableCode("Write single Error  : "WRITE_ERROR_HEADER,0x00000,0x00000);
    printTableCode("Error to write",0x10104,0x00000);
    printTableCode("code error",0x00000,0x20104); 
    printTableBlank();
    printTableCode("Print error list  : "READ_ALL_ERROR_HEADER,0x00000,0x00000);
    printTableCode("code error",0x00000,0x20104); 
    printTableBlank();
    printTableCode("Clear error list : "CLEAR_ERROR_HEADER,0x00000,0x00000); 
    printTableCode("code error",0x00000,0x20104); 
    */
    printDeviceLine();
}