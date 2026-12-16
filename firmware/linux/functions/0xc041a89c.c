// 功能：在 70 项 Sppsu 指针表中查找给定组号对应的条目，未注册返回 0x46，表项首字节与组号不符时也返回 0x46。
// 名称：Find_Sppsu_List
// 地址：0xc041a89c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint Find_Sppsu_List(uint param_1)

{
  if (*(byte **)(&DAT_c0836410 + param_1 * 4) == (byte *)0xffffffff) {
    return 0x46;
  }
  if (**(byte **)(&DAT_c0836410 + param_1 * 4) != param_1) {
    param_1 = 0x46;
  }
  return param_1;
}
