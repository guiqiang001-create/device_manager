#include "device.h"
#include <stdlib.h>
#include <stdio.h>
int main(){
    Device *head = NULL;
    int choice;
    while(1){
        printf("1添加设备,2删除设备,3展示设备,4修改目标设备状态,请输入指令数字:\n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            addDevice(&head);
            break;
        case 2:
            int id;
            scanf("%d",&id);
            deleteDevice(&head,id);
            break;
        case 3:
            showDevice(head);
            break;
        case 4:
            int status;
            scanf("%d",&status);
            modifystatus(&head,status);
            break;
        default:
            return 0;
        }
    }
}