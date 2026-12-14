// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00f3f75c、FUN_00f19ce4、FUN_00f5822c，使用字符串 "EHCI failed: timeout when enabling periodic l…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f3fef4
// 地址：0xf3fef4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3fef4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_1 | 0x10;
  iVar1 = FUN_00f3f75c(param_1 + 1,0x4000,0x4000,100000,param_4);
  if (iVar1 < 0) {
    FUN_00f19ce4("EHCI failed: timeout when enabling periodic list\n");
    return 0xffffff92;
  }
  FUN_00f5822c(1000);
  return 0;
}
