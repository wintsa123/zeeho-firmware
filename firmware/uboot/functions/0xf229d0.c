// 功能：读取 0x9c0078b8 的位 0–12、0x9c0078bc 的位 0–12，依次以半字写入输出指针。
// 名称：FUN_00f229d0
// 地址：0xf229d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f229d0(ushort *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = DAT_00f229f0;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f229f0 + 0x8b8) & 0x1fff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x8bc) & 0x1fff;
  return;
}
