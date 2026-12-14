// 功能：把一批早期平台设备加入全局待探测链表：逐个初始化设备 devres 链表头、设置早期标志与 id 并链入 early_platform_device_list。
// 名称：early_platform_add_devices
// 地址：0xc07eb7e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_platform_add_devices(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  while (iVar4 < param_2) {
    iVar3 = *(int *)(param_1 + iVar4 * 4);
    iVar4 = iVar4 + 1;
    if (*(int *)(iVar3 + 0x118) == 0) {
      bVar1 = *(byte *)(iVar3 + 100);
      piVar5 = (int *)(iVar3 + 0x118);
      *(int **)(iVar3 + 0x118) = piVar5;
      *(byte *)(iVar3 + 0xa8) = *(byte *)(iVar3 + 0xa8) & 0xf8 | 1;
      piVar2 = DAT_c07fb6a4;
      if ((bVar1 & 0x40) == 0) {
        *(byte *)(iVar3 + 100) = bVar1 | 0x40;
        *(uint *)(iVar3 + 0xd4) = (bVar1 & 0x7f) >> 6;
        piVar2 = DAT_c07fb6a4;
      }
      DAT_c07fb6a4 = piVar5;
      *(undefined4 **)(iVar3 + 0x118) = &DAT_c07fb6a0;
      *(int **)(iVar3 + 0x11c) = piVar2;
      *piVar2 = (int)piVar5;
    }
  }
  return;
}
