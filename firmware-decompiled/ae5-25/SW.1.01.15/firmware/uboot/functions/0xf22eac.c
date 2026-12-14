// 功能：读取 0x9c00791c 的位 0–12、0x9c007920 的位 0–11、0x9c007924 的位 0–12、0x9c007928 的位 0–11，依次以半字写入输出指针。
// 名称：FUN_00f22eac
// 地址：0xf22eac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22eac(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;

  iVar1 = DAT_00f22ee8;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22ee8 + 0x91c) & 0x1fff;
  *param_2 = (ushort)*(undefined4 *)(iVar1 + 0x920) & 0xfff;
  *param_3 = (ushort)*(undefined4 *)(iVar1 + 0x924) & 0x1fff;
  *param_4 = (ushort)*(undefined4 *)(iVar1 + 0x928) & 0xfff;
  return;
}
