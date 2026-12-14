// 功能：读取 0x9c007890 的位 0–11、0x9c007894 的位 0–11、0x9c007898 的位 0–11、0x9c00789c 的位 0–11，依次以半字写入输出指针。
// 名称：FUN_00f22894
// 地址：0xf22894
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22894(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;

  iVar1 = DAT_00f228d0;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f228d0 + 0x890) & 0xfff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x894) & 0xfff;
  *param_3 = (ushort)*(undefined4 *)(iVar1 + 0x898) & 0xfff;
  *param_4 = (ushort)*(undefined4 *)(iVar1 + 0x89c) & 0xfff;
  return;
}
