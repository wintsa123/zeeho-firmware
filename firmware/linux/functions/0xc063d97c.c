// 功能：预计算包调度速率配置：清零 psched_ratecfg，选择速率参数与倍率（按给定 rate64/rate 比较），保存 rate_bytes_ps、linklayer 并以 1e9/rate 迭代计算 rate_mult 与 shift（最多 35 次迭代直到 mult 适配 32 位）。
// 名称：psched_ratecfg_precompute
// 地址：0xc063d97c
// 组件：Linux
// 反编译器：Ghidra 12.2

void psched_ratecfg_precompute(uint *param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  __memzero(param_1,0x10,param_3,param_4,param_4);
  bVar7 = param_4 == 0;
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 2);
  if (param_4 == 0) {
    bVar7 = param_3 <= *(uint *)(param_2 + 8);
  }
  uVar3 = 0;
  uVar2 = *(uint *)(param_2 + 8);
  if (!bVar7) {
    uVar3 = param_4;
    uVar2 = param_3;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  bVar1 = *(byte *)(param_2 + 1);
  param_1[2] = 1;
  *(byte *)((int)param_1 + 0xe) = bVar1 & 0xf;
  if (uVar2 != 0 || uVar3 != 0) {
    iVar6 = 0x23;
    uVar4 = 1000000000;
    iVar5 = 0;
    while( true ) {
      uVar2 = div64_u64(uVar4,iVar5,uVar2,uVar3);
      param_1[2] = uVar2;
      if (((int)uVar2 < 0) || (iVar6 = iVar6 + -1, iVar6 == 0)) break;
      bVar7 = CARRY4(uVar4,uVar4);
      uVar4 = uVar4 * 2;
      uVar2 = *param_1;
      uVar3 = param_1[1];
      iVar5 = iVar5 * 2 + (uint)bVar7;
      *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + '\x01';
    }
  }
  return;
}
