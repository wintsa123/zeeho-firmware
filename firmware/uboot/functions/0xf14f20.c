// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f16070、FUN_00f19ce4，使用字符串 "String: "%s""，根据条件分支处理。
// 名称：FUN_00f14f20
// 地址：0xf14f20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f14f20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_140 [312];

  if (param_2 != 0) {
    iVar1 = FUN_00f16070(param_1,param_2,auStack_140,0x100);
    if (0 < iVar1) {
      FUN_00f19ce4("String: \"%s\"",auStack_140);
    }
  }
  return;
}
