// 功能：删除 I2C 适配器时清理其客户端：遍历适配器 client 链表，对指定总线上的 client 从链表摘除并调用 device_unregister 注销。
// 名称：i2c_do_del_adapter
// 地址：0xc05eb944
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_do_del_adapter(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = *(int **)(param_1 + 0x68);
  piVar1 = (int *)*piVar3;
  while ((int *)(param_1 + 0x68) != piVar3) {
    if (piVar3[-0x51] == param_2) {
      piVar4 = (int *)piVar3[1];
      iVar2 = *piVar3;
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      device_unregister(piVar3 + -0x4f);
    }
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return;
}
