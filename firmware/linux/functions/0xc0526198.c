// 功能：sysfs 显示分区 IO 统计：先 part_round_stats 更新，再按固定格式输出读写 IO 数、合并数、扇区数、耗时等。
// 名称：part_stat_show
// 地址：0xc0526198
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_stat_show(int param_1,undefined4 param_2,char *param_3)

{
  uint param5;
  uint param9;
  uint param11;
  uint param12;
  int iVar1;
  ulong param2;
  ulong param7;
  ulong param3;
  ulong param6;
  int iVar2;
  uint uVar3;
  uint uVar4;

  part_round_stats(0,param_1 + -0x28);
  param2 = *(ulong *)(param_1 + 0x15c);
  param3 = *(ulong *)(param_1 + 0x164);
  uVar4 = *(uint *)(param_1 + 0x154);
  param5 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x16c));
  param6 = *(ulong *)(param_1 + 0x160);
  param7 = *(ulong *)(param_1 + 0x168);
  uVar3 = *(uint *)(param_1 + 0x158);
  param9 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x170));
  iVar2 = *(int *)(param_1 + 0x14c);
  iVar1 = *(int *)(param_1 + 0x150);
  param11 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x174));
  param12 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x178));
  sprintf(param_3,"%8lu %8lu %8llu %8u %8lu %8lu %8llu %8u %8u %8u %8u\n",param2,param3,
          (ulonglong)uVar4,param5,param6,param7,(ulonglong)uVar3,param9,iVar2 + iVar1,param11,
          param12);
  return;
}
