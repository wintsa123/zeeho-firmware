// 功能：在 /proc/net/igmp6 输出表头或一条组播成员记录（设备、组地址、引用计数、定时器与状态）。
// 名称：igmp6_mc_seq_show
// 地址：0xc06b17c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp6_mc_seq_show(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar3 = *(uint *)(param_2 + 0x48);
  uVar5 = *(undefined4 *)(param_2 + 0x4c);
  iVar4 = **(int **)(param_1 + 0x48);
  uVar2 = *(undefined4 *)(iVar4 + 0xc0);
  uVar1 = 0;
  if ((uVar3 & 1) != 0) {
    uVar1 = jiffies_to_clock_t(*(int *)(param_2 + 0x38) + 30000);
  }
  seq_printf(param_1,"%-4d %-15s %pi6 %5d %08X %ld\n",uVar2,iVar4,param_2,uVar5,uVar3,uVar1);
  return 0;
}
