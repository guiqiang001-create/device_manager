#include "device.h"
#include <stdio.h>
#include <stdlib.h>

void addDevice(Device **head){
    Device *newDevice = (Device *)malloc(sizeof(Device));
    printf("请输入要添加设备的id,name,status:\n");
    scanf("%d %s %d",&newDevice->id,newDevice->name,&newDevice->status);
    newDevice->next = *head;
    *head = newDevice;
}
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
            return;
        }
        pre = cur;
        cur = cur->next;
    }
}
void showDevice(Device *head){
    Device *p = head;
    printf("id      name        status\n");
    while(p != NULL){
        printf("%d      %s      %d\n",p->id,p->name,p->status);
        p = p->next;
    }
}
void modifystatus(Device **head,int id){
    Device *p = *head;
    while(p != NULL){
        if(p->id == id){
            printf("请输入要修改的status:\n");
            p->status = scanf("%d",&p->status);
            return;
        }
        p = p->next;
    }
}