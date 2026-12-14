// 功能：读取 0x9c007910 的位 0–11、0x9c007914 的位 0–11，依次以半字写入输出指针。
// 名称：FUN_00f22e00
// 地址：0xf22e00
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22e00(ushort *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = DAT_00f22e20;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22e20 + 0x910) & 0xfff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x914) & 0xfff;
  return;
}
