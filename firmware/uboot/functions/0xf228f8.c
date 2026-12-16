// 功能：读取 0x9c0078a0 的位 0–11、0x9c0078a4 的位 0–11，依次以半字写入输出指针。
// 名称：FUN_00f228f8
// 地址：0xf228f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f228f8(ushort *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = DAT_00f22918;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22918 + 0x8a0) & 0xfff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x8a4) & 0xfff;
  return;
}
