// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，操作全局量 DAT_00f730d8、LAB_00f350b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3504c
// 地址：0xf3504c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3504c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar7 = 0;
  if (param_1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  if (param_2 != 0) {
    uVar6 = uVar6 + 1;
  }
  puVar5 = (undefined4 *)0x0;
  iVar8 = param_1;
  for (puVar3 = DAT_00f730d8; (undefined4 **)puVar3 != &DAT_00f730d8; puVar3 = (undefined4 *)*puVar3
      ) {
    if (puVar3[2] == 0) {
      uVar4 = 0;
LAB_00f350b4:
      if (puVar3[3] == 0) {
LAB_00f350e0:
        if (uVar7 < uVar4) {
          puVar5 = puVar3;
          if (uVar4 == uVar6) goto LAB_00f3510c;
          uVar7 = uVar4;
        }
      }
      else if (param_2 != 0) {
        iVar1 = FUN_00f57e40(puVar3[3],param_2,param_3,param_2,iVar8);
        param_3 = extraout_r2_00;
        if (iVar1 == 0) {
          uVar4 = uVar4 + 1;
          goto LAB_00f350e0;
        }
      }
    }
    else if (param_1 != 0) {
      iVar1 = FUN_00f57e40(puVar3[2],param_1);
      param_3 = extraout_r2;
      if (iVar1 == 0) {
        uVar4 = 2;
        goto LAB_00f350b4;
      }
    }
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = 0xfffffffe;
  }
  else {
LAB_00f3510c:
    uVar2 = puVar5[4];
  }
  return uVar2;
}
