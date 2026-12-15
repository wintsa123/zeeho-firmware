// 功能：唤醒节点的 kcompactd 后台线程：按本次请求的 order/zone 更新唤醒条件与统计，若线程在等待则 wake_up_interruptible 唤醒 kcompactd_wait。
// 名称：wakeup_kcompactd
// 地址：0xc0478434
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_kcompactd(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x610) < param_2) {
    *(int *)(param_1 + 0x610) = param_2;
  }
  if (param_3 < *(uint *)(param_1 + 0x614)) {
    *(uint *)(param_1 + 0x614) = param_3;
  }
  if (param_1 + 0x618 != *(int *)(param_1 + 0x618)) {
    uVar4 = *(uint *)(param_1 + 0x614);
    uVar3 = 0;
    iVar2 = param_1;
    do {
      uVar3 = uVar3 + 1;
      if ((*(int *)(iVar2 + 0x30) != 0) &&
         (iVar1 = compaction_suitable(iVar2,*(undefined4 *)(param_1 + 0x610),0,uVar4), iVar1 == 4))
      {
        __wake_up(param_1 + 0x618,1,1,0);
        return;
      }
      iVar2 = iVar2 + 0x2e0;
    } while (uVar3 <= uVar4);
  }
  return;
}
