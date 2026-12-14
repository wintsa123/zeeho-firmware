// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f35484、FUN_00f005d0、FUN_00f354d0、FUN_00f5822c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f358d8
// 地址：0xf358d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f358d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2c [32];

  *(undefined1 *)(param_1 + 0x124) = 0;
  if (-1 < *(int *)(param_1 + 0x128)) {
    FUN_00f35484();
    uVar1 = FUN_00f005d0(0);
    do {
      iVar2 = FUN_00f354d0(param_1,auStack_2c,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = FUN_00f005d0(uVar1);
      if (1000 < uVar3) {
        return -0x11;
      }
      FUN_00f5822c(100);
    } while (-1 < *(int *)(param_1 + 0x128));
  }
  *(undefined4 *)(param_1 + 0xc) = 0x10000;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x128);
  *(uint *)(param_1 + 0x18) = (*(uint *)(param_1 + 0x128) & 0x7fffffff) >> 0x1e;
  *(undefined2 *)(param_1 + 0x5c) = 1;
  return 0;
}
