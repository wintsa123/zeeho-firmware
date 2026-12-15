// 功能：删除 mux 的全部子适配器：从最后一个通道开始，移除 channel-%u 与 mux_device sysfs 链接、调用 i2c_del_adapter 并释放适配器私有结构。
// 名称：i2c_mux_del_adapters
// 地址：0xc05ee158
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_mux_del_adapters(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_34 [20];

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar3 = param_1 + iVar1 * 4;
    *(int *)(param_1 + 0x18) = iVar1 + -1;
    iVar2 = *(int *)(iVar3 + 0x1c);
    iVar1 = *(int *)(iVar2 + 0xc);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    snprintf(acStack_34,0x14,"channel-%u",*(uint *)(iVar1 + 0x1e0));
    sysfs_remove_link(*(int *)(param_1 + 4) + 8,acStack_34);
    sysfs_remove_link(iVar1 + 0x40,"mux_device");
    i2c_del_adapter(iVar2);
    kfree(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  } while (iVar1 != 0);
  return;
}
