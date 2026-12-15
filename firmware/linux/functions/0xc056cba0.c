// 功能：图形驱动系统接口将内核节拍换算为毫秒并写回输出指针。
// 名称：gckOS_GetTicks
// 地址：0xc056cba0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetTicks(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = jiffies_to_msecs(0xffff8ad0);
  *param_1 = uVar1;
  return 0;
}
