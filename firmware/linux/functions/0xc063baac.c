// 功能：设备序列 /proc/net/dev 的 next 回调：递增序列位置，按 256 个设备索引哈希桶和链内序号查找下一个 net_device，跳过空桶后返回，遍历结束返回 NULL。
// 名称：dev_seq_next
// 地址：0xc063baac
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *param_3 + 1;
  uVar1 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar4;
  param_3[1] = uVar1;
  do {
    uVar3 = uVar4 >> 0x17 | uVar1 << 9;
    iVar2 = *(int *)(uVar3 * 4);
    if ((iVar2 != 0) && (iVar2 = iVar2 + -0x10, iVar2 != 0)) {
      if ((uVar4 & 0x7fffff) == 1) {
        return;
      }
      uVar1 = 1;
      while( true ) {
        uVar1 = uVar1 + 1;
        if ((*(int *)(iVar2 + 0x10) == 0) || (iVar2 = *(int *)(iVar2 + 0x10) + -0x10, iVar2 == 0))
        break;
        if ((uVar4 & 0x7fffff) == uVar1) {
          return;
        }
      }
    }
    uVar3 = uVar3 + 1;
    uVar1 = 0;
    param_3[1] = 0;
    uVar4 = uVar3 * 0x800000 | 1;
    *param_3 = uVar4;
  } while (uVar3 < 0x100);
  return;
}
