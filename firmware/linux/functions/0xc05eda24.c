// 功能：注销适配器对应的 i2c-dev 实例：在全局链表按编号查找后删除字符设备与内核对象、释放 i2c_dev，并销毁 /dev/i2c-N 节点。
// 名称：i2cdev_detach_adapter.part.0
// 地址：0xc05eda24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void i2cdev_detach_adapter_part_0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = DAT_c082be84;
  if ((int **)DAT_c082be84 == &DAT_c082be84) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x138) == *(int *)(piVar3[2] + 0x170)) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      cdev_del(piVar3 + 4);
      piVar2 = (int *)piVar3[1];
      iVar1 = *piVar3;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      kfree(piVar3);
      device_destroy(_DAT_c084ab40,*(uint *)(param_1 + 0x138) | 0x5900000);
      return;
    }
    piVar3 = (int *)*piVar3;
  } while ((int **)piVar3 != &DAT_c082be84);
  return;
}
