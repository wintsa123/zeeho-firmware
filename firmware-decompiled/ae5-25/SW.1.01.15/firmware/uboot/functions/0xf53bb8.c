// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00f4a830、FUN_00f4a5e4、FUN_00f57fa0、FUN_00f4ddf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f53bb8
// 地址：0xf53bb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f53bb8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  uint local_28;
  int iStack_24;

  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 1)) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (*(int *)(iVar6 + 0x30) != 0) {
    uVar1 = *(uint *)(param_1 + 0x68);
    iVar3 = *(int *)(param_1 + 0x6c);
    if ((int)(iVar3 - (param_4 + (uint)(uVar1 < param_3))) < 0 !=
        (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar1 < param_3)))) {
      uVar7 = *(uint *)(iVar6 + 0xa4);
      uVar5 = param_3 - uVar1;
      param_4 = param_4 - (iVar3 + (uint)(param_3 < uVar1));
      uVar4 = ((int)uVar7 >> 0x1f) << 2 | uVar7 >> 0x1e;
      bVar8 = uVar5 < uVar7 << 2;
      if ((((int)(param_4 - (uVar4 + bVar8)) < 0 !=
            (SBORROW4(param_4,uVar4) != SBORROW4(param_4 - uVar4,(uint)bVar8))) &&
          (iVar2 = FUN_00f4a830(iVar6,5), iVar2 != 0)) && (iVar2 = FUN_00f4a5e4(iVar6), iVar2 != 0))
      {
        FUN_00f57fa0(iVar2,0,*(undefined4 *)(iVar6 + 0xa4));
        bVar8 = true;
        local_28 = uVar1;
        iStack_24 = iVar3;
        while( true ) {
          bVar9 = bVar8;
          if (param_4 < (int)(uint)(uVar5 == 0)) {
            bVar9 = false;
          }
          if (!bVar9) break;
          uVar4 = *(uint *)(iVar6 + 0xa4);
          if ((int)uVar5 <= (int)*(uint *)(iVar6 + 0xa4)) {
            uVar4 = uVar5;
          }
          uVar7 = FUN_00f4ddf0(param_1,iVar2,local_28,iStack_24,uVar4,0);
          if (uVar7 == uVar4) {
            bVar8 = true;
            bVar9 = CARRY4(local_28,uVar7);
            local_28 = local_28 + uVar7;
            iStack_24 = iStack_24 + ((int)uVar7 >> 0x1f) + (uint)bVar9;
            bVar9 = uVar5 < uVar7;
            uVar5 = uVar5 - uVar7;
            param_4 = param_4 - (((int)uVar7 >> 0x1f) + (uint)bVar9);
          }
          else {
            bVar8 = false;
          }
        }
        FUN_00f4a674(iVar6,iVar2);
        if (bVar8) {
          return 1;
        }
        FUN_00f4e1fc(param_1,extraout_r1,uVar1,iVar3);
      }
      if ((*(int *)(param_1 + 0x1c) != 0) && (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        FUN_00f4d318(param_1,0,0,1,0,0);
      }
    }
  }
  return 1;
}
