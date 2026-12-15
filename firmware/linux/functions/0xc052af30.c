// 功能：激活 blkcg 策略：调用 blk_queue_bypass_start 隔离队列，遍历所有 blkcg/blkg 分配并初始化该策略的 pd，失败回滚，最后 bypass_end。
// 名称：blkcg_activate_policy
// 地址：0xc052af30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkcg_activate_policy(int param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;

  if (param_2 != (uint *)0x0) {
    uVar5 = *param_2;
    uVar3 = uVar5 & ~((int)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      uVar3 = uVar5 + 0x1f;
    }
    if ((int)((*(uint *)(param_1 + 0x2e0 + ((int)uVar3 >> 5) * 4) >> (uVar5 & 0x1f)) << 0x1f) < 0) {
      return 0;
    }
  }
  blk_queue_bypass_start(param_1);
LAB_c052af70:
  piVar1 = (int *)(*(code *)param_2[7])(0x24000c0,*(undefined4 *)(param_1 + 0x34c));
  if (piVar1 == (int *)0x0) {
    blk_queue_bypass_end(param_1);
    return 0xfffffff4;
  }
  disableIRQinterrupts();
  puVar6 = *(uint **)(param_1 + 0x2e8);
  uVar3 = *param_2;
joined_r0xc052af96:
  while( true ) {
    if ((uint *)(param_1 + 0x2e8U) == puVar6) {
      uVar5 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
      if (param_1 + 0x2e8U < puVar6) {
        uVar5 = uVar3;
      }
      uVar4 = uVar3 & 0x1f;
      if (-1 < (int)-uVar3) {
        uVar4 = -(-uVar3 & 0x1f);
      }
      *(uint *)(param_1 + 0x2e0 + ((int)uVar5 >> 5) * 4) =
           *(uint *)(param_1 + 0x2e0 + ((int)uVar5 >> 5) * 4) | 1 << (uVar4 & 0xff);
      enableIRQinterrupts();
      blk_queue_bypass_end(param_1);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      (*(code *)param_2[0xb])(piVar1);
      return 0;
    }
    iVar7 = (int)(puVar6 + -1);
    if (*(int *)(iVar7 + (uVar3 + 0x36) * 4) == 0) break;
    puVar6 = (uint *)*puVar6;
  }
  piVar2 = (int *)(*(code *)param_2[7])(0x2000200,*(undefined4 *)(param_1 + 0x34c));
  piVar8 = piVar1;
  if (piVar2 == (int *)0x0) {
    if (piVar1 == (int *)0x0) goto LAB_c052b03c;
    piVar8 = (int *)0x0;
    piVar2 = piVar1;
  }
  *(int **)(iVar7 + (*param_2 + 0x36) * 4) = piVar2;
  *piVar2 = iVar7;
  piVar2[1] = *param_2;
  if ((code *)param_2[8] != (code *)0x0) {
    (*(code *)param_2[8])();
  }
  puVar6 = (uint *)*puVar6;
  uVar3 = *param_2;
  piVar1 = piVar8;
  goto joined_r0xc052af96;
LAB_c052b03c:
  enableIRQinterrupts();
  goto LAB_c052af70;
}
