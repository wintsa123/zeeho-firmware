// 功能：设置 TCON 的 RGB 数据反向标志。输入非零时先清 0x9c007880 位 8 再置位 7，零输入时反向处理。
// 名称：FUN_00f22254
// 地址：0xf22254
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22254(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_00f22288;
  if (param_1 == 0) {
    *(uint *)(DAT_00f22288 + 0x880) = *(uint *)(DAT_00f22288 + 0x880) | 0x100;
    uVar2 = *(uint *)(iVar1 + 0x880) & 0xffffff7f;
  }
  else {
    *(uint *)(DAT_00f22288 + 0x880) = *(uint *)(DAT_00f22288 + 0x880) & 0xfffffeff;
    uVar2 = *(uint *)(iVar1 + 0x880) | 0x80;
  }
  *(uint *)(iVar1 + 0x880) = uVar2;
  return;
}
