// 功能：/proc/net/wireless 的 seq_next：递增位置计数(带32位溢出处理)，当前为 SEQ_START_TOKEN 时返回链表首个无线设备，否则返回当前节点的下一项，无更多项返回NULL。
// 名称：wireless_dev_seq_next
// 地址：0xc06c88b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * wireless_dev_seq_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  if (param_2 == 1) {
    if ((undefined4 **)DAT_c082e368 != &DAT_c082e368) {
      return DAT_c082e368 + -0xd;
    }
  }
  else if ((undefined4 **)*(undefined4 **)(param_2 + 0x34) != &DAT_c082e368) {
    return *(undefined4 **)(param_2 + 0x34) + -0xd;
  }
  return (undefined4 *)0x0;
}
