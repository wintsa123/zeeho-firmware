// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592ec、FUN_00f377a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f38288
// 地址：0xf38288
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f38288(int param_1,byte *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_3c;
  undefined1 auStack_24 [4];

  iVar11 = *(int *)(param_1 + 0xa4);
  uVar4 = *param_5;
  uVar12 = uVar4 & 0xf;
  uVar13 = param_5[7];
  uVar2 = ~(-1 << uVar12) & 0xff;
  uVar10 = (int)(uVar12 * param_4) >> 3;
  uVar14 = 0;
  if (((uVar4 & 0x40000) != 0) && (uVar14 = param_5[5], (uVar4 & 0x100) != 0)) {
    uVar14 = uVar14 + 1;
  }
  uVar4 = 0;
  lVar15 = FUN_00f592ec(param_3,param_3 >> 0x1f,*(undefined4 *)(iVar11 + 0x60));
  local_3c = 0;
  do {
    if (uVar10 == 0) {
      return local_3c;
    }
    uVar9 = 1 << (*(uint *)(iVar11 + 0x68) & 0xff);
    if (uVar10 < uVar9) {
      uVar9 = uVar10;
    }
    if (uVar14 != 0) {
      uVar9 = uVar9 - uVar14;
      lVar15 = lVar15 + (ulonglong)uVar14;
    }
    uStack_44 = (undefined4)((ulonglong)lVar15 >> 0x20);
    local_48 = (undefined4)lVar15;
    iVar3 = FUN_00f377a0(param_1,auStack_24,local_48,uStack_44,uVar9,auStack_24,param_2);
    if (iVar3 < 0) {
      if (iVar3 == -0x4a) {
        return -0x4a;
      }
      if (iVar3 != -0x75) {
        return iVar3;
      }
      local_3c = -0x75;
    }
    pbVar5 = param_2;
    while (pbVar5 != param_2 + uVar9) {
      pbVar6 = pbVar5 + 1;
      bVar1 = *pbVar5;
      uVar14 = 0;
      do {
        uVar7 = uVar2 & (int)(uint)bVar1 >> (uVar14 & 0xff);
        if (uVar7 != uVar2) {
          iVar3 = (int)uVar4 >> 3;
          if ((uVar13 == 0) || (uVar7 != uVar13)) {
            iVar8 = *(int *)(iVar11 + 0x210);
            if (uVar7 == 0) {
              *(byte *)(iVar8 + param_6 + iVar3) =
                   *(byte *)(iVar8 + param_6 + iVar3) | (byte)(3 << (uVar4 & 6));
            }
            else {
              *(byte *)(iVar8 + param_6 + iVar3) =
                   *(byte *)(iVar8 + param_6 + iVar3) | (byte)(1 << (uVar4 & 6));
            }
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
          }
          else {
            *(byte *)(*(int *)(iVar11 + 0x210) + param_6 + iVar3) =
                 *(byte *)(*(int *)(iVar11 + 0x210) + param_6 + iVar3) | (byte)(2 << (uVar4 & 6));
            *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
          }
        }
        uVar4 = uVar4 + 2;
        uVar14 = uVar14 + uVar12;
        pbVar5 = pbVar6;
      } while ((int)uVar14 < 8);
    }
    uVar10 = uVar10 - uVar9;
    uVar14 = 0;
    lVar15 = lVar15 + (ulonglong)uVar9;
  } while( true );
}
