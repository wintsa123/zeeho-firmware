// 功能：功能未能确认；可见将 param_2 写入 _DAT_00f989a4 的操作。
// 名称：FUN_00f45780
// 地址：0xf45780
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f45780(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_1018;
  undefined4 local_1014;
  undefined4 local_1010;
  undefined4 local_100c;
  undefined1 auStack_1008 [4100];

  local_1018 = 100;
  local_1014 = 0;
  local_1010 = 0;
  local_100c = 0;
  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  FUN_00f45340(0,&local_1018,auStack_1008);
  return;
}
