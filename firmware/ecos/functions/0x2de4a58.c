// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x15c、0x154、0x1def0，返回处理结果。
// 名称：FUN_ram_02de4a58
// 地址：0x2de4a58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4a58(int param_1,int param_2,undefined4 param_3)

{
  int extraout_a1;
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  uVar2 = *(uint *)(param_1 + 0x15c);
  uVar1 = uVar2 & 0xff;
  *(uint *)(param_1 + 0x154) = uVar1;
  *(int *)(unaff_gp + -0x1def0) = param_2;
  (**(code **)(param_2 + 4))(param_3,*(code **)(param_2 + 4),uVar2 - uVar1,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  return 0;
}
