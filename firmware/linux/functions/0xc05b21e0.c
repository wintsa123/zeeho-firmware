// 功能：将坏块表所在区域标记为保留：遍历 BBT 描述符对应块，若未标记则在 BBT 中置保留位并更新。
// 名称：mark_bbt_region
// 地址：0xc05b21e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_bbt_region(int param_1,uint *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  uint uStack_2c;

  if ((int)(*param_2 << 0x18) < 0) {
    iStack_30 = *(int *)(param_1 + 0x2ac);
    uVar7 = *(uint *)(param_1 + 0x2a4);
    if (iStack_30 < 1) {
      return;
    }
    uStack_2c = *(uint *)(param_1 + 0x2b4) >> (uVar7 - 0x20 & 0xff) |
                *(uint *)(param_1 + 0x2b0) >> (uVar7 & 0xff) |
                *(uint *)(param_1 + 0x2b4) << (0x20 - uVar7 & 0xff);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x2a4);
    iStack_30 = 1;
    uStack_2c = *(uint *)(param_1 + 8) >> (uVar7 & 0xff) |
                *(uint *)(param_1 + 0xc) << (0x20 - uVar7 & 0xff) |
                *(uint *)(param_1 + 0xc) >> (uVar7 - 0x20 & 0xff);
  }
  iVar8 = 0;
  iVar9 = 1;
  do {
    if ((*param_2 & 0x2020) == 0x2000) {
      iVar4 = iVar8;
      if ((*param_2 & 0x10) != 0) {
        iVar4 = (iVar8 + uStack_2c) - param_2[0xe];
      }
      if (0 < (int)param_2[0xe]) {
        bVar1 = false;
        iVar3 = 0;
        do {
          uVar7 = iVar3 + iVar4;
          iVar3 = iVar3 + 1;
          iVar6 = (uVar7 & 3) << 1;
          bVar2 = *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar7 >> 2));
          *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar7 >> 2)) = (byte)(2 << iVar6) | bVar2;
          if (((int)(uint)bVar2 >> iVar6 & 3U) != 2) {
            bVar1 = true;
          }
        } while (iVar3 < (int)param_2[0xe]);
        if ((bVar1) && (param_2[0xf] != 0)) {
          uVar5 = *(uint *)(param_1 + 0x2a4);
          nand_update_bbt(param_1,uVar5,uVar7 << (uVar5 & 0xff),
                          uVar7 >> (0x20 - uVar5 & 0xff) |
                          ((int)uVar7 >> 0x1f) << (uVar5 & 0xff) | uVar7 << (uVar5 - 0x20 & 0xff));
        }
      }
    }
    else if (param_2[iVar9] != 0xffffffff) {
      uVar7 = (int)param_2[iVar9] >> (*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x29c) & 0xffU)
      ;
      iVar4 = (uVar7 & 3) << 1;
      bVar2 = *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar7 >> 2));
      *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar7 >> 2)) = (byte)(2 << iVar4) | bVar2;
      if ((((int)(uint)bVar2 >> iVar4 & 3U) != 2) && (param_2[0xf] != 0)) {
        uVar5 = *(uint *)(param_1 + 0x2a4);
        nand_update_bbt(param_1,uVar5,uVar7 << (uVar5 & 0xff),
                        uVar7 >> (0x20 - uVar5 & 0xff) |
                        ((int)uVar7 >> 0x1f) << (uVar5 & 0xff) | uVar7 << (uVar5 - 0x20 & 0xff));
      }
    }
    iVar8 = iVar8 + uStack_2c;
    bVar1 = iVar9 < iStack_30;
    iVar9 = iVar9 + 1;
  } while (bVar1);
  return;
}
