// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02d10b6c、FUN_ram_02dc98ec，操作全局量 LAB_ram_02de6df4、LAB_ram_02de6e74，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de6dd0
// 地址：0x2de6dd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02de6dd0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6,
                uint param_7)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_34;

  local_34 = 0xffffffff;
  uVar10 = *(uint *)(param_1 + 0x434);
  param_7 = param_7 & 0xfffffffc;
  if (param_7 < param_2 + 4 + param_3 * uVar10) {
LAB_ram_02de6df4:
    uVar2 = 0;
    goto LAB_ram_02de6e74;
  }
  uVar8 = param_7 / uVar10;
  param_7 = param_7 % uVar10;
  uVar3 = param_7;
  if (param_3 < uVar8) {
    uVar3 = uVar10;
  }
  param_3 = param_2 / uVar3 + param_3;
  local_44 = param_5;
  local_40 = param_4;
  local_3c = param_6;
  if (*(uint *)(param_1 + 0x438) != param_3) {
    if (*(uint *)(param_1 + 0x438) + 1 == param_3) {
      uVar2 = *(undefined4 *)(param_1 + 0x430);
    }
    else {
      FUN_ram_02dc98a0(param_6,&local_44,(int)((ulonglong)param_3 * (ulonglong)uVar10),
                       (int)((ulonglong)param_3 * (ulonglong)uVar10 >> 0x20) +
                       ((int)param_3 >> 0x1f) * uVar10,0);
      uVar2 = *(undefined4 *)(param_1 + 0x430);
      uVar10 = *(uint *)(param_1 + 0x434);
    }
    FUN_ram_02d10b6c(uVar2,0,uVar10);
    uVar2 = FUN_ram_02dc98ec(local_3c,*(undefined4 *)(param_1 + 0x430),
                             *(undefined4 *)(param_1 + 0x434));
    *(uint *)(param_1 + 0x438) = param_3;
    *(undefined4 *)(param_1 + 0x43c) = uVar2;
  }
  if (0 < *(int *)(param_1 + 0x43c)) {
    puVar6 = *(undefined1 **)(param_1 + 0x430);
    if (param_3 == uVar8) {
      puVar6 = puVar6 + param_7;
    }
    else if (param_3 < uVar8) {
      puVar6 = puVar6 + *(int *)(param_1 + 0x434);
    }
    puVar7 = (undefined1 *)(param_2 % uVar3 + *(int *)(param_1 + 0x430));
    iVar9 = 0;
    uVar10 = 0;
    do {
      if (puVar6 <= puVar7) {
        param_3 = param_3 + 1;
        if ((uVar8 <= param_3) && ((param_3 != uVar8 || (param_7 == 0)))) goto LAB_ram_02de6df4;
        FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x430),0,*(undefined4 *)(param_1 + 0x434));
        iVar4 = FUN_ram_02dc98ec(local_3c,*(undefined4 *)(param_1 + 0x430),
                                 *(undefined4 *)(param_1 + 0x434));
        *(uint *)(param_1 + 0x438) = param_3;
        *(int *)(param_1 + 0x43c) = iVar4;
        if (0 < iVar4) {
          puVar6 = *(undefined1 **)(param_1 + 0x430);
          iVar4 = (uint)(uVar10 + 3 < uVar10) + iVar9;
          uVar8 = uVar10;
          goto LAB_ram_02de6f24;
        }
        break;
      }
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      local_34._0_3_ = (undefined3)(local_34 >> 8);
      local_34 = CONCAT13(uVar1,(undefined3)local_34);
      uVar3 = uVar10 + 1;
      iVar9 = (uint)(uVar3 < uVar10) + iVar9;
      if ((local_34 & local_44) == local_40) {
        return CONCAT44(iVar9,uVar3);
      }
      iVar4 = (**(code **)(param_1 + 0xcc))
                        (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
      uVar10 = uVar3;
    } while (iVar4 == 0);
  }
  goto LAB_ram_02de6e72;
  while( true ) {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    local_34._0_3_ = (undefined3)(local_34 >> 8);
    local_34 = CONCAT13(uVar1,(undefined3)local_34);
    uVar3 = uVar8 + 1;
    iVar9 = (uint)(uVar3 < uVar8) + iVar9;
    if ((local_44 & local_34) == local_40) {
      return CONCAT44(iVar9,uVar3);
    }
    iVar5 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    uVar8 = uVar3;
    if (iVar5 != 0) break;
LAB_ram_02de6f24:
    if ((uVar8 == uVar10 + 3) && (iVar9 == iVar4)) goto LAB_ram_02de6df4;
  }
LAB_ram_02de6e72:
  uVar2 = 0xffffffff;
LAB_ram_02de6e74:
  return CONCAT44(uVar2,uVar2);
}
