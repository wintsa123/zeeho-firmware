// 功能：功能未能确认；函数体调用了 FUN_00f57d1c。
// 名称：FUN_00f3bdac
// 地址：0xf3bdac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3bdac(int param_1,int param_2)

{
  uint uVar1;

  *(undefined1 *)(param_1 + (param_2 - 1U)) = 0;
  for (uVar1 = 0; uVar1 < param_2 - 1U; uVar1 = uVar1 + 1) {
    if (0x5f < *(byte *)(param_1 + uVar1) - 0x20) {
      *(undefined1 *)(param_1 + uVar1) = 0x3f;
    }
  }
  FUN_00f57d1c();
  return;
}
