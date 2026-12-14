// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "%s: %d"，并访问全局量 DAT_00f97ef0，根据条件分支处理。
// 名称：FUN_00f36980
// 地址：0xf36980
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f36980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  for (puVar1 = _DAT_00f97ef0; puVar1 != (undefined4 *)&DAT_00f97ef0; puVar1 = (undefined4 *)*puVar1
      ) {
    FUN_00f19ce4("%s: %d",*(undefined4 *)puVar1[2],puVar1[0x2d],(undefined4 *)puVar1[2],param_4);
    if ((undefined1 *)*puVar1 != &DAT_00f97ef0) {
      FUN_00f19ce4(&DAT_00f6ba80,param_1);
    }
  }
  FUN_00f19ce4(&DAT_00f61c7c);
  return;
}
