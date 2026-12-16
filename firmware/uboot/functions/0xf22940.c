// 功能：读取 0x9c0078a8 的位 0–12、0x9c0078ac 的位 0–12，依次以半字写入输出指针。
// 名称：FUN_00f22940
// 地址：0xf22940
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22940(ushort *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = DAT_00f22960;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22960 + 0x8a8) & 0x1fff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x8ac) & 0x1fff;
  return;
}
