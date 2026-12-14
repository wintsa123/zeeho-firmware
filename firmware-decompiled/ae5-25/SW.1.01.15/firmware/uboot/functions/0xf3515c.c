// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f054f0、FUN_00f19ce4、failed、FUN_00f05544，使用字符串 "Warning: TSET lock failed (sdRet=%d). Retry. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3515c
// 地址：0xf3515c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3515c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  while (iVar1 = FUN_00f054f0(0), iVar1 != 0) {
    FUN_00f19ce4("Warning: TSET lock failed (sdRet=%d). Retry.\n");
  }
  if (param_2 == 0) {
    uVar2 = *(uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = uVar2 & ~(1 << (param_1 & 0x1f));
  }
  else {
    uVar2 = *(uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = uVar2 | 1 << (param_1 & 0x1f);
  }
  *(uint *)((param_1 >> 5) * 4 + -0x63ffcd1c) = uVar3;
  FUN_00f05544(0,uVar2,param_1 >> 5,param_4);
  return;
}
