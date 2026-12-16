// 功能：拼接设备 OOB 写：按子设备边界拆分 OOB 写请求，调整偏移后调用 mtd_write_oob。
// 名称：concat_write_oob
// 地址：0xc05a9324
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_write_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;

  uStack_48 = *param_5;
  uStack_44 = param_5[1];
  iStack_40 = param_5[2];
  iStack_3c = param_5[3];
  iStack_38 = param_5[4];
  uStack_34 = param_5[5];
  iStack_30 = param_5[6];
  iStack_2c = param_5[7];
  if (*(int *)(param_1 + 4) << 0x15 < 0) {
    iVar7 = 0;
    param_5[4] = 0;
    param_5[2] = 0;
    iVar3 = *(int *)(param_1 + 0x238);
    if (0 < iVar3) {
      do {
        while( true ) {
          uVar1 = uStack_44;
          iVar2 = *(int *)(*(int *)(param_1 + 0x23c) + iVar7 * 4);
          uVar4 = *(uint *)(iVar2 + 8);
          uVar6 = *(uint *)(iVar2 + 0xc);
          bVar9 = uVar6 <= param_4;
          if (param_4 == uVar6) {
            bVar9 = uVar4 <= param_3;
          }
          if (!bVar9) break;
          bVar9 = param_3 < uVar4;
          param_3 = param_3 - uVar4;
          iVar7 = iVar7 + 1;
          param_4 = (param_4 - uVar6) - (uint)bVar9;
          if (iVar3 <= iVar7) goto LAB_c05a93ea;
        }
        uVar8 = param_4 + CARRY4(param_3,uStack_44);
        bVar9 = uVar8 <= uVar6;
        if (uVar6 == uVar8) {
          bVar9 = param_3 + uStack_44 <= uVar4;
        }
        if (!bVar9) {
          uStack_44 = uVar4 - param_3;
        }
        iVar3 = mtd_write_oob(iVar2,uVar1,param_3,param_4,&uStack_48);
        iVar5 = param_5[2];
        iVar2 = param_5[4];
        param_5[2] = iVar5 + iStack_40;
        param_5[4] = iVar2 + iStack_38;
        if (iVar3 != 0) {
          return iVar3;
        }
        if (iStack_30 != 0) {
          uStack_44 = param_5[1] - (iVar5 + iStack_40);
          if (uStack_44 == 0) {
            return 0;
          }
          iStack_30 = iStack_30 + iStack_40;
        }
        if (iStack_2c == 0) {
          iVar3 = *(int *)(param_1 + 0x238);
        }
        else {
          iStack_3c = param_5[3] - (iVar2 + iStack_38);
          if (iStack_3c == 0) {
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x238);
          iStack_2c = iStack_2c + iStack_38;
        }
        param_4 = 0;
        param_3 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
LAB_c05a93ea:
    iVar3 = -0x16;
  }
  else {
    iVar3 = -0x1e;
  }
  return iVar3;
}
