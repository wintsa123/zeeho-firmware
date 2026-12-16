// 功能：返回编号 0x14 的按键输入状态，其他编号默认返回 1。
// 名称：FUN_0803c2ec
// 地址：0x803c2ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803c2ec(int param_1)

{
  undefined1 uVar1;

  if (param_1 == 0x14) {
    uVar1 = DAT_200004b8;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
