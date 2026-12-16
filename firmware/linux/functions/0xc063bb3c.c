// 功能：softnet_stat 序列的 next 回调：递增 64 位序列位置，超过单条记录后返回 NULL，否则返回静态占位项。
// 名称：softnet_seq_next
// 地址：0xc063bb3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * softnet_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;

  uVar1 = *param_3 + 1;
  uVar3 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar3;
  if ((int)uVar3 < (int)(uint)(uVar1 == 0)) {
    while (uVar1 != 0 || uVar3 != 0) {
      bVar4 = 0xfffffffe < uVar1;
      uVar1 = uVar1 + 1;
      uVar3 = uVar3 + bVar4;
      *param_3 = uVar1;
      param_3[1] = uVar3;
    }
    puVar2 = &DAT_c08345c0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}
