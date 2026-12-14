// 功能：取得当前文件系统操作表，调用 +0xc 目录枚举回调，再清除选择状态并调用 0xf40f84。
// 名称：FUN_00f41064
// 地址：0xf41064
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f41064(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = DAT_00f4109c;
  iVar2 = FUN_00f40f64(*DAT_00f4109c);
  uVar3 = (**(code **)(iVar2 + 0xc))(param_1);
  *puVar1 = 0;
  FUN_00f40f84();
  return uVar3;
}
