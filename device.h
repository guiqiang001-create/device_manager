#ifndef DEVICE_H
#define DEVICE_H


typedef struct Device
{
    int id;
    char name[50];
    int status; // 0-offline 1-online
    struct Device *next;
}Device;

//添加设备
void addDevice(Device **head);
//删除设备
void deleteDevice(Device **head,int id);
//展示设备
void showDevice(Device *head);
//修改设备状态
void modifystatus(Device **head,int id);
//搜索设备
Device *searchDevice(Device *head,int id);
//统计设备
int countDevice(Device *head);
//释放驱动
void freeDevice(Device **head);

#endif