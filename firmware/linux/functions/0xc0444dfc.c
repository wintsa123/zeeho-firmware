// 功能：更新 rmtp。
// 名称：update_rmtp
// 地址：0xc0444dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 update_rmtp(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar2 = *(uint *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x14);
  (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_28);
  iVar3 = uVar2 - uStack_28;
  iVar4 = (iVar4 - iStack_24) - (uint)(uVar2 < uStack_28);
  if (iVar4 < (int)(uint)(iVar3 == 0)) {
    uVar1 = 0;
  }
  else {
    ns_to_timespec(&uStack_30,extraout_r1,iVar3,iVar4);
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    uVar2 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar3 = arm_copy_to_user(param_2,&uStack_20,8), iVar3 == 0)) {
      return 1;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
