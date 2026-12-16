// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d8adb8
// 地址：0x2d8adb8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8adb8(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = param_3 | param_2 << 0x18;
  }
  *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x174) + 0xa0) = uVar1;
  return;
}
