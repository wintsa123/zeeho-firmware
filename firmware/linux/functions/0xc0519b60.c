// 功能：更新磁盘或分区的 in-flight I/O 轮次统计：在队列空闲时重置轮次时间戳，按当前时间与已服务请求数折算平均服务时间。
// 名称：part_round_stats
// 地址：0xc0519b60
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_round_stats(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x168) != 0) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x28) + -0x68;
    }
    if (*(int *)(iVar2 + 0x1b0) != -30000) {
      iVar1 = *(int *)(iVar2 + 0x1b4) + *(int *)(iVar2 + 0x1b8);
      if (iVar1 != 0) {
        iVar3 = -30000 - *(int *)(iVar2 + 0x1b0);
        *(int *)(iVar2 + 0x1dc) = iVar3 + *(int *)(iVar2 + 0x1dc);
        *(int *)(iVar2 + 0x1e0) = iVar3 * iVar1 + *(int *)(iVar2 + 0x1e0);
      }
      *(undefined4 *)(iVar2 + 0x1b0) = 0xffff8ad0;
    }
  }
  if (*(int *)(param_2 + 0x170) != -30000) {
    iVar2 = *(int *)(param_2 + 0x174) + *(int *)(param_2 + 0x178);
    if (iVar2 != 0) {
      iVar1 = -30000 - *(int *)(param_2 + 0x170);
      *(int *)(param_2 + 0x19c) = iVar1 + *(int *)(param_2 + 0x19c);
      *(int *)(param_2 + 0x1a0) = iVar1 * iVar2 + *(int *)(param_2 + 0x1a0);
    }
    *(undefined4 *)(param_2 + 0x170) = 0xffff8ad0;
  }
  return;
}
