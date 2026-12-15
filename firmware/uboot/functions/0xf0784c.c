// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0xc00、0x2000，返回处理结果。
// 名称：FUN_00f0784c
// 地址：0xf0784c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0784c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0x1000) {
    return 0xc00;
  }
  if (iVar1 == 0x2000) {
    return 0x1c00;
  }
  if (iVar1 == 0x800) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = 0x3800;
  }
  return uVar2;
}
