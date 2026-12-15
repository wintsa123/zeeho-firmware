// 功能：POSIX alarm 定时器 gettime：读取 alarm 到期时间，将 ktime 转为 timespec 并回填到输出缓冲。
// 名称：alarm_timer_get
// 地址：0xc044dbac
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_timer_get(int param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;

  uVar3 = *(uint *)(param_1 + 0x50);
  iVar4 = *(int *)(param_1 + 0x54);
  (**(code **)(&DAT_c0840d24 + *(int *)(param_1 + 0x8c) * 0x10))(&uStack_28);
  iVar2 = uVar3 - uStack_28;
  iVar4 = (iVar4 - iStack_24) - (uint)(uVar3 < uStack_28);
  if (iVar4 < (int)(uint)(iVar2 == 0)) {
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = extraout_r1;
  }
  else {
    ns_to_timespec(&uStack_30,extraout_r1,iVar2,iVar4);
    param_2[2] = uStack_30;
    param_2[3] = uStack_2c;
    uVar1 = uStack_2c;
  }
  ns_to_timespec(&uStack_30,uVar1,*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
  *param_2 = uStack_30;
  param_2[1] = uStack_2c;
  return;
}
