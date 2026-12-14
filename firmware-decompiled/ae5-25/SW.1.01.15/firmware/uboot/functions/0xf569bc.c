// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40、FUN_00f58088、FUN_00f19ce4，使用字符串 "## ERROR: unsupported match method: 0x%02x "，根据条件分支处理，返回处理结果。
// 名称：FUN_00f569bc
// 地址：0xf569bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f569bc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0x1c0;
  if (param_1 == 0x40) {
    uVar2 = FUN_00f57e40(param_2,param_3,param_3,0x40,param_4);
    uVar3 = 1 - uVar2;
    if (1 < uVar2) {
      uVar3 = 0;
    }
    return uVar3;
  }
  if (param_1 == 0x80) {
    iVar1 = FUN_00f58088(param_2);
    return (uint)(iVar1 != 0);
  }
  FUN_00f19ce4("## ERROR: unsupported match method: 0x%02x\n",param_1);
  return 0;
}
