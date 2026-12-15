// 功能：计算 POSIX timer 的剩余时间：激活时用 hrtimer_forward 计算到期并转换为 timespec 写回
// 名称：common_timer_get
// 地址：0xc0445ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void common_timer_get(int param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  __memzero(param_2,0x10);
  if (*(int *)(param_1 + 0x70) == 0 && *(int *)(param_1 + 0x74) == 0) {
    iVar2 = hrtimer_active(param_1 + 0x40);
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x2c) != 1)) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 100) + 0x14))(&uStack_38);
  }
  else {
    ns_to_timespec(&uStack_30,extraout_r1,*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74));
    *param_2 = uStack_30;
    param_2[1] = uStack_2c;
    (**(code **)(*(int *)(param_1 + 100) + 0x14))(&uStack_38);
    if ((-1 < *(int *)(param_1 + 0x28) << 0x1f) && (*(int *)(param_1 + 0x2c) != 1)) {
      uVar1 = *(uint *)(param_1 + 0x50);
      iVar2 = uVar1 - uStack_38;
      iVar3 = (*(int *)(param_1 + 0x54) - iStack_34) - (uint)(uVar1 < uStack_38);
      if ((int)(uint)(iVar2 == 0) <= iVar3) goto LAB_c0445f30;
      goto LAB_c0445f7c;
    }
    uVar4 = hrtimer_forward(param_1 + 0x40);
    uVar1 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar1 + (uint)uVar4;
    *(uint *)(param_1 + 0x1c) =
         *(int *)(param_1 + 0x1c) +
         (int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar2 = uVar1 - uStack_38;
  iVar3 = (*(int *)(param_1 + 0x54) - iStack_34) - (uint)(uVar1 < uStack_38);
  if ((int)(uint)(iVar2 == 0) <= iVar3) {
LAB_c0445f30:
    ns_to_timespec(&uStack_30,uVar1,iVar2,iVar3);
    param_2[2] = uStack_30;
    param_2[3] = uStack_2c;
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    return;
  }
LAB_c0445f7c:
  param_2[3] = 1;
  return;
}
