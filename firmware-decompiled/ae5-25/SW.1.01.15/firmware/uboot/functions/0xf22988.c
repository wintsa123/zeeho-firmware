// 功能：读取 0x9c0078b0 的位 0–12、0x9c0078b4 的位 0–12，依次以半字写入输出指针。
// 名称：FUN_00f22988
// 地址：0xf22988
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22988(ushort *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = DAT_00f229a8;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f229a8 + 0x8b0) & 0x1fff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x8b4) & 0x1fff;
  return;
}
