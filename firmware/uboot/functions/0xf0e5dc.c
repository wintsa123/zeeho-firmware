// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f11e88、FUN_00f11cc8、FUN_00f59d50、SBORROW4，使用字符串 "env_redund"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f0e5dc
// 地址：0xf0e5dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0e5dc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 uStack_19;
  undefined1 auStack_18 [4];
  int local_14 [2];

  iVar1 = FUN_00f11e88();
  if ((iVar1 == 0) &&
     (iVar1 = FUN_00f11cc8("env_redund",auStack_18,&uStack_19,local_14), iVar1 == 0)) {
    iVar1 = (int)param_1 >> 0x1f;
    uVar5 = FUN_00f59d50(*(undefined4 *)(local_14[0] + 0x18),*(undefined4 *)(local_14[0] + 0x1c),
                         _DAT_00f97f88,0);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    bVar4 = param_1 < (uint)uVar5;
    if ((int)(iVar1 - (iVar3 + (uint)bVar4)) < 0 ==
        (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar4))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
