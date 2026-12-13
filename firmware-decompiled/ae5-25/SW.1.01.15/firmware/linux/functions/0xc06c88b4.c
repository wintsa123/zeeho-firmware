// 功能：功能未能确认；检查条件 param_2 == 1。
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
