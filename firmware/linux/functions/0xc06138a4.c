// 功能：注销传感器类设备：device_unregister 移除设备，再把 classdev 的链表节点从全局双向链表摘除。
// 名称：sensors_classdev_unregister
// 地址：0xc06138a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sensors_classdev_unregister
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  device_unregister(*param_1);
  down_write(&DAT_c082de90);
  iVar1 = param_1[1];
  piVar2 = (int *)param_1[2];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[1] = 0x100;
  param_1[2] = 0x200;
  up_write(&DAT_c082de90,0x200,iVar1,param_4);
  return;
}
