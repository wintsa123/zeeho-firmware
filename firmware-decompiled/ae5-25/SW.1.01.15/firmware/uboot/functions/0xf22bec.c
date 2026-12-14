// 功能：读取 0x9c0078ec 的位 0–11、0x9c0078f0 的位 0–11、0x9c0078f4 的位 0–11、0x9c0078f8 的位 0–11，依次以半字写入输出指针。
// 名称：FUN_00f22bec
// 地址：0xf22bec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22bec(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;

  iVar1 = DAT_00f22c28;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22c28 + 0x8ec) & 0xfff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x8f0) & 0xfff;
  *param_3 = (ushort)*(undefined4 *)(iVar1 + 0x8f4) & 0xfff;
  *param_4 = (ushort)*(undefined4 *)(iVar1 + 0x8f8) & 0xfff;
  return;
}
