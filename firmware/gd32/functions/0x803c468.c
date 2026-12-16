// 功能：读取 0x20009ae8 开始的五个状态槽中的指定项，越界返回零。
// 名称：FUN_0803c468
// 地址：0x803c468
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803c468(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 5) {
    uVar1 = (&DAT_20009ae8)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
