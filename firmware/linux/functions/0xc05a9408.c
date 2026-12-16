// 功能：拼接设备 OOB 读：按子设备边界拆分 OOB 读请求，调整偏移后调用 mtd_read_oob。
// 名称：concat_read_oob
// 地址：0xc05a9408
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_read_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iStack_4c;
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
  param_5[4] = 0;
  param_5[2] = 0;
  iVar7 = *(int *)(param_1 + 0x238);
  if (0 < iVar7) {
    iVar5 = 0;
    iStack_4c = 0;
    do {
      while( true ) {
        uVar1 = uStack_44;
        iVar2 = *(int *)(*(int *)(param_1 + 0x23c) + iVar5 * 4);
        uVar3 = *(uint *)(iVar2 + 8);
        uVar4 = *(uint *)(iVar2 + 0xc);
        bVar8 = uVar4 <= param_4;
        if (param_4 == uVar4) {
          bVar8 = uVar3 <= param_3;
        }
        if (!bVar8) break;
        bVar8 = param_3 < uVar3;
        param_3 = param_3 - uVar3;
        iVar5 = iVar5 + 1;
        param_4 = (param_4 - uVar4) - (uint)bVar8;
        if (iVar7 <= iVar5) {
          return -0x16;
        }
      }
      uVar6 = param_4 + CARRY4(param_3,uStack_44);
      bVar8 = uVar6 <= uVar4;
      if (uVar4 == uVar6) {
        bVar8 = param_3 + uStack_44 <= uVar3;
      }
      if (!bVar8) {
        uStack_44 = uVar3 - param_3;
      }
      iVar7 = mtd_read_oob(iVar2,uVar1,param_3,param_4,&uStack_48);
      param_5[2] = param_5[2] + iStack_40;
      param_5[4] = param_5[4] + iStack_38;
      if (iVar7 != 0) {
        if (iVar7 == -0x4a) {
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
          iStack_4c = -0x4a;
        }
        else {
          if (iVar7 != -0x75) {
            return iVar7;
          }
          *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
          if (iStack_4c == 0) {
            iStack_4c = -0x75;
          }
        }
      }
      if (iStack_30 != 0) {
        uStack_44 = param_5[1] - param_5[2];
        if (uStack_44 == 0) {
          return iStack_4c;
        }
        iStack_30 = iStack_30 + iStack_40;
      }
      if (iStack_2c == 0) {
        iVar7 = *(int *)(param_1 + 0x238);
      }
      else {
        iStack_3c = param_5[3] - param_5[4];
        if (iStack_3c == 0) {
          return iStack_4c;
        }
        iVar7 = *(int *)(param_1 + 0x238);
        iStack_2c = iStack_2c + param_5[4];
      }
      param_4 = 0;
      param_3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  return -0x16;
}
