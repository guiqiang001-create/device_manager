#include "device.h"
#include <stdlib.h>
#include <stdio.h>
int main(){
    Device *head = NULL;
    int choice;
    int id;
    while(1){
        printf("----欢迎使用设备管理系统----\n");
        printf("1.添加设备\n2.删除设备\n3.展示设备\n4.修改目标设备状态\n5.查找设备\n6.统计设备\n0.退出\n请输入指令数字:\n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            addDevice(&head);
            break;
        case 2:
            scanf("%d",&id);
            deleteDevice(&head,id);
            break;
        case 3:
            showDevice(head);
            break;
        case 4:
            scanf("%d",&id);
            modifystatus(&head,id);
            break;
        case 5:
            scanf("%d",&id);
            Device *p = searchDevice(head,id);
            if(p != NULL){
                printf("%d\t%s\t%s\n",p->id,p->name,p->status ? "online" : "offline");
            }
            break;
        case 6:
            printf("%d\n",countDevice(head));
            break;
        case 0:
        freeDevice(&head);
            return 0;
        }
    }
}