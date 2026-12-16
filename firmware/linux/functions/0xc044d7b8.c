// 功能：计算 alarm 相对当前时间的剩余纳秒：读取底层 hrtimer 到期时间并与当前单调时间比较，返回 ktime 差值。
// 名称：alarm_expires_remaining
// 地址：0xc044d7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * alarm_expires_remaining(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_18;
  int iStack_14;

  uVar1 = *(uint *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0x14);
  (**(code **)(&DAT_c0840d24 + *(int *)(param_2 + 0x4c) * 0x10))(&uStack_18);
  *param_1 = uVar1 - uStack_18;
  param_1[1] = (iVar2 - iStack_14) - (uint)(uVar1 < uStack_18);
  return param_1;
}
