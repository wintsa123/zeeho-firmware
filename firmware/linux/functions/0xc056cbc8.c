// 功能：图形驱动系统接口读取系统时间并换算为图形驱动的时间值。
// 名称：gckOS_GetTime
// 地址：0xc056cbc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetTime(longlong *param_1)

{
  int iStack_18;
  int iStack_14;

  do_gettimeofday(&iStack_18);
  *param_1 = (longlong)iStack_18 * 1000000 + (longlong)iStack_14;
  return 0;
}
