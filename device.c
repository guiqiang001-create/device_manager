#include "device.h"
#include <stdio.h>
#include <stdlib.h>
//添加设备
void addDevice(Device **head){
    Device *newDevice = (Device *)malloc(sizeof(Device));
    if(newDevice == NULL){
        printf("内存分配错误！");
        return;
    }
    printf("请输入要添加设备的id,name,status(只能为0|1):\n");
    scanf("%d %s",&newDevice->id,newDevice->name);
    do{
        printf("请输入状态(0-offline,1-online)");
        scanf("%d",&newDevice->status);
    }while(newDevice->status != 0 && newDevice->status != 1);
    newDevice->next = *head;
    *head = newDevice;
}
//删除设备
void deleteDevice(Device **head,int id){
    Device *cur = *head;
    Device *pre = NULL;
    while(cur != NULL){
        if(cur->id == id){
            if(pre == NULL){
                *head = cur->next;           //cur = cur->next;
            }else{
                pre->next = cur->next;
            }
            free(cur);
            printf("删除成功\n");
            return;
        }
        pre = cur;
        cur = cur->next;
    }
    printf("未找到要删除的节点\n");
}
//展示设备
void showDevice(Device *head){
    Device *p = head;
    printf("id\tname\tstatus\n");
    while(p != NULL){
        printf("%d\t%s\t%s\n",p->id,p->name,p->status ? "online" : "offline");
        p = p->next;
    }
}
//修改设备状态
void modifystatus(Device **head,int id){
    Device *p = *head;
    while(p != NULL){
        if(p->id == id){
            printf("请输入要添加设备的id,name,status(只能为0|1):\n");
            do{
                printf("请输入状态(0-offline,1-online)");
                scanf("%d",&p->status);
            }while(p->status != 0 && p->status != 1);
            return;
        }
        p = p->next;
    }
    printf("未找到要修改的设备\n");
}
//搜索设备
Device *searchDevice(Device *head,int id){
    Device *p = head;
    while(p != NULL){
        if(p->id == id){
            return p;
        }
        p = p->next;
    }
    printf("未找到要目标设备\n");
    return NULL;
}
//统计设备
int countDevice(Device *head){
    Device *p = head;
    int count = 0;
    while(p != NULL){
        count++;
        p = p->next;
    }
    return count;
}
//释放驱动
void freeDevice(Device **head){
    Device *p = *head;
    int count = 0;
    while(p != NULL){
        Device *temp = p;
        p = p->next;
        free(temp);
    }
    *head =NULL;
}