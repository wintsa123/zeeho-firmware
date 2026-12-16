// 功能：冻结文件系统：校验冻结状态，按 SB_FREEZE_WRITE/COMPLETE 阶段逐级 percpu_down_write 阻塞写者，同步文件系统并调用 freeze_fs，出错则回滚并有条件反激活
// 名称：freeze_super
// 地址：0xc0494088
// 组件：Linux
// 反编译器：Ghidra 12.2

int freeze_super(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(param_1 + 0x54);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  iVar5 = param_1 + 0x44;
  down_write(iVar5);
  if (*(int *)(param_1 + 0x168) == 0) {
    if (-1 < *(int *)(param_1 + 0x34) << 2) {
      up_write(iVar5);
      return 0;
    }
    if (-1 < *(int *)(param_1 + 0x34) << 0x1f) {
      *(undefined4 *)(param_1 + 0x168) = 1;
      up_write(iVar5);
      percpu_down_write(param_1 + 0x174);
      down_write(iVar5);
      *(undefined4 *)(param_1 + 0x168) = 2;
      percpu_down_write(param_1 + 0x1b0);
      sync_filesystem(param_1);
      *(undefined4 *)(param_1 + 0x168) = 3;
      percpu_down_write(param_1 + 0x1ec);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x24);
      if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1), iVar2 != 0)) {
        printk(&DAT_c07557a8);
        *(undefined4 *)(param_1 + 0x168) = 0;
        percpu_up_write(param_1 + 0x1ec);
        percpu_up_write(param_1 + 0x1b0);
        percpu_up_write(param_1 + 0x174);
        __wake_up(param_1 + 0x16c,3,1,0);
        deactivate_locked_super(param_1);
        return iVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x168) = 4;
    up_write(iVar5);
    iVar5 = 0;
  }
  else {
    iVar5 = -0x10;
    deactivate_locked_super(param_1);
  }
  return iVar5;
}
