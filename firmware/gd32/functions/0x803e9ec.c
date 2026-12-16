// 功能：根据调度器运行标志与挂起深度返回未启动、运行或挂起状态码。
// 名称：FUN_0803e9ec
// 地址：0x803e9ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803e9ec(void)

{
  undefined4 uVar1;

  if (_DAT_2000e46c == 0) {
    return 1;
  }
  if (_DAT_2000e414 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
