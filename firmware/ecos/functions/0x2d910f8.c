// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d2b0、0x2d2b4、0x2d5e2，返回处理结果。
// 名称：FUN_ram_02d910f8
// 地址：0x2d910f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d910f8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)(param_2 * 100) / param_3;
  *(int *)(param_1 + 0x2d2b0) = param_2;
  *(uint *)(param_1 + 0x2d2b4) = param_3;
  bVar2 = uVar1 % 100 != 0;
  *(bool *)(param_1 + 0x2d5e2) = bVar2;
  *(char *)(param_1 + 0x2d5e1) = bVar2 + (char)(uVar1 / 100);
  return 1;
}
