// 功能：将 0x9c00792c 的两个低字节与 0x9c007930、0x9c007934、0x9c00795c、0x9c007938、0x9c007960、0x9c007964 的六个字段分别输出为半字。
// 名称：FUN_00f250d8
// 地址：0xf250d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f250d8(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5,
                 ushort *param_6,ushort *param_7,ushort *param_8)

{
  *param_1 = (ushort)_DAT_9c00792c & 0xff;
  *param_2 = (ushort)((uint)_DAT_9c00792c >> 8) & 0xff;
  *param_3 = (ushort)_DAT_9c007930 & 0xfff;
  *param_4 = (ushort)_DAT_9c007934 & 0xfff;
  *param_5 = (ushort)_DAT_9c00795c & 0x1fff;
  *param_6 = (ushort)_DAT_9c007938 & 0x1fff;
  *param_7 = (ushort)_DAT_9c007960 & 0xfff;
  *param_8 = (ushort)_DAT_9c007964 & 0xfff;
  return;
}
