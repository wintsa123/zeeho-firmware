// 功能：只接受下标 0 或 1，在 0xf72e20 起的 12 字节记录内保存两个字节和两个整字，并清零偏移 2。
// 名称：FUN_00f28f1c
// 地址：0xf28f1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f28f1c(uint param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = param_1 * 0xc + DAT_00f28f54;
    *(undefined4 *)(iVar1 + 0x40) = param_4;
    *(undefined1 *)(iVar1 + 0x3d) = param_3;
    *(undefined1 *)(iVar1 + 0x3c) = param_2;
    *(undefined1 *)(iVar1 + 0x3e) = 0;
    *(undefined4 *)(iVar1 + 0x44) = param_5;
    return;
  }
  return;
}
