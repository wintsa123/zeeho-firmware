// 功能：line discipline seq 文件下一项回调：pos 自增，超过 30 返回 NULL
// 名称：tty_ldiscs_seq_next
// 地址：0xc0557940
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * tty_ldiscs_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_3 + 1;
  uVar2 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)(uint)(uVar1 < 0x1e) <= (int)uVar2) {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
