// 功能：释放 GPIO 设备结构：从全局 gpio_chip 链表摘除节点，调用 ida_simple_remove(0xc0848114, 分配的 ID) 释放编号，依次 kfree 名称串、gpio_desc 数组与芯片私有结构本身。
// 名称：gpiodevice_release
// 地址：0xc0545f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiodevice_release(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x4c);
  iVar1 = puVar3[0x67];
  piVar2 = (int *)puVar3[0x68];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  puVar3[0x67] = 0x100;
  puVar3[0x68] = 0x200;
  ida_simple_remove(0xc0848114,*puVar3);
  kfree(puVar3[0x65]);
  kfree(puVar3[0x62]);
  kfree(puVar3);
  return;
}
