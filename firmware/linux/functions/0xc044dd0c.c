// 功能：更新 rmtp。
// 名称：update_rmtp
// 地址：0xc044dd0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 update_rmtp(uint param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  (**(code **)(&DAT_c0840d24 + param_3 * 0x10))(&uStack_28);
  iVar3 = (param_2 - iStack_24) - (uint)(param_1 < uStack_28);
  if (iVar3 < (int)(uint)(param_1 - uStack_28 == 0)) {
    uVar1 = 0;
  }
  else {
    ns_to_timespec(&uStack_30,extraout_r1,param_1 - uStack_28,iVar3);
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    uVar2 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar3 = arm_copy_to_user(param_4,&uStack_20,8), iVar3 == 0)) {
      return 1;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
