// 功能：功能未能确认；检查 param_2 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_00f15e58
// 地址：0xf15e58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f15e58(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 >> 0xf & 0xf;
  if ((param_2 & 0x80) == 0) {
    iVar2 = uVar1 + 0x30;
  }
  else {
    iVar2 = uVar1 + 0x20;
  }
  return *(undefined4 *)(param_1 + iVar2 * 4);
}
