// 功能：把 cputime 计入 cpuacct 的指定统计字段（如 user/system），更新 percpu 计数值。
// 名称：cpuacct_account_field
// 地址：0xc043a91c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a930) */
/* WARNING: Removing unreachable block (ram,0xc043a950) */

void cpuacct_account_field(int param_1,int param_2,uint param_3,int param_4)

{
  undefined *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = *(undefined **)(*(int *)(param_1 + 0x418) + 0x30);
  if (puVar1 != &DAT_c0809e08) {
    do {
      puVar2 = (uint *)(*(int *)(puVar1 + 0x6c) + param_2 * 8);
      uVar3 = *puVar2;
      *puVar2 = uVar3 + param_3;
      puVar2[1] = param_4 + puVar2[1] + (uint)CARRY4(uVar3,param_3);
      puVar1 = *(undefined **)(puVar1 + 0x24);
    } while (puVar1 != &DAT_c0809e08);
  }
  return;
}
