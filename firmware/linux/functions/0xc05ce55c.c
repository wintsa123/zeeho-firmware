// 功能：显示 truinst。
// 名称：show_truinst
// 地址：0xc05ce55c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

int show_truinst(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 uVar6;
  byte *pbVar7;
  int iVar8;

  cVar5 = s_Forced_Mass_Storage_c0775af0[0x14];
  uVar3 = s_Forced_Mass_Storage_c0775af0._12_4_;
  uVar2 = s_Forced_Mass_Storage_c0775af0._8_4_;
  uVar1 = s_Forced_Mass_Storage_c0775af0._4_4_;
  if (DAT_c08277b8 == 2) {
    *(undefined4 *)param_3 = s_Forced_Mass_Storage_c0775af0._0_4_;
    uVar4 = s_Forced_Mass_Storage_c0775af0._16_4_;
    *(undefined4 *)(param_3 + 4) = uVar1;
    *(undefined4 *)(param_3 + 8) = uVar2;
    *(undefined4 *)(param_3 + 0x10) = uVar4;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    param_3[0x14] = cVar5;
    return 0x14;
  }
  iVar8 = *param_1;
  pbVar7 = (byte *)kmem_cache_alloc(DAT_c08424ac,0x24000c0);
  if (pbVar7 == (byte *)0x0) {
    iVar8 = -0xc;
  }
  else {
    iVar8 = sierra_get_swoc_info(iVar8 + -0x70,pbVar7);
    if (-1 < iVar8) {
      iVar8 = snprintf(param_3,0x1000,s_REV__02d_SKU__04X_VER__04X_c0775b10,(uint)*pbVar7,
                       (uint)*(ushort *)(pbVar7 + 9),(uint)*(ushort *)(pbVar7 + 0xb));
      kfree(pbVar7);
      return iVar8;
    }
    iVar8 = -5;
    kfree(pbVar7);
  }
  cVar5 = s_Error_c0775b08[6];
  uVar6 = s_Error_c0775b08._4_2_;
  *(undefined4 *)param_3 = s_Error_c0775b08._0_4_;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_3[6] = cVar5;
  return iVar8;
}
