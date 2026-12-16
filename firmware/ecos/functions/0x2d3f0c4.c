// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3e15e、FUN_ram_02d10ba6、FUN_ram_02d3f068、FUN_ram_02d3e0ae、FUN_ram_02d3e8a0，操作全局量 DAT_ram_02e8a94c、DAT_ram_02e8a964，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3f0c4
// 地址：0x2d3f0c4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3f0c4(int *param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
                     int param_6,undefined4 param_7,int param_8,short param_9,int param_10,
                     uint param_11)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 auStack_48 [2];
  undefined4 local_44;
  int local_40;
  int *local_3c;
  uint local_38;
  uint local_34;

  local_40 = *param_1;
  local_38 = (uint)(param_5 == 1);
  local_34 = param_3 / param_5;
  iVar10 = param_1[6];
  local_44 = param_4;
  local_3c = param_1;
  if (param_3 == 1) {
    uVar3 = FUN_ram_02d3e15e(param_1,param_2,0,param_8);
  }
  else {
    uVar1 = iVar10 * (uint)(-1 < iVar10);
    if (((param_10 != 0) && (param_6 != 0)) &&
       ((uVar1 != 0 || ((((local_34 & 1) == 0 && (iVar10 < 0)) || (1 < (int)param_5)))))) {
      param_6 = FUN_ram_02d10ba6(param_10,param_6,param_3 << 1);
    }
    for (uVar8 = 0; uVar8 != uVar1; uVar8 = uVar8 + 1) {
      if (local_40 != 0) {
        FUN_ram_02d3f068(param_2,(int)param_3 >> (uVar8 & 0x1f),1 << (uVar8 & 0x1f));
      }
      if (param_6 != 0) {
        FUN_ram_02d3f068(param_6,(int)param_3 >> (uVar8 & 0x1f),1 << (uVar8 & 0x1f));
      }
      param_11 = (uint)(byte)(&DAT_ram_02e8a94c)[param_11 & 0xf] |
                 (uint)(byte)(&DAT_ram_02e8a94c)[(int)param_11 >> 4] << 2;
    }
    param_5 = (int)param_5 >> (uVar1 & 0x1f);
    uVar8 = local_34 << (uVar1 & 0x1f);
    for (local_34 = 0; ((uVar8 & 1) == 0 && ((int)(local_34 + iVar10) < 0)); local_34 = local_34 + 1
        ) {
      if (local_40 != 0) {
        FUN_ram_02d3f068(param_2,uVar8,param_5);
      }
      if (param_6 != 0) {
        FUN_ram_02d3f068(param_6,uVar8,param_5);
      }
      param_11 = param_11 | param_11 << (param_5 & 0x1f);
      param_5 = param_5 << 1;
      uVar8 = (int)uVar8 >> 1;
    }
    if (1 < (int)param_5) {
      if (local_40 != 0) {
        FUN_ram_02d3e0ae(param_2,(int)uVar8 >> (uVar1 & 0x1f),param_5 << (uVar1 & 0x1f),local_38);
      }
      if (param_6 != 0) {
        FUN_ram_02d3e0ae(param_6,(int)uVar8 >> (uVar1 & 0x1f),param_5 << (uVar1 & 0x1f),local_38);
      }
    }
    uVar3 = FUN_ram_02d3e8a0(local_3c,param_2,param_3,local_44,param_5,param_6,param_7,(int)param_9,
                             param_11);
    if (local_3c[1] != 0) {
      if (1 < (int)param_5) {
        iVar6 = param_5 << (uVar1 & 0x1f);
        iVar10 = (int)uVar8 >> (uVar1 & 0x1f);
        uVar4 = iVar10 * iVar6 * 2 + 8U & 0xfffffff8;
        if (local_38 == 0) {
          iVar7 = param_2;
          for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
            puVar11 = (undefined2 *)((int)auStack_48 + (iVar9 * 2 - uVar4));
            for (iVar5 = 0; iVar5 < iVar10; iVar5 = iVar5 + 1) {
              *puVar11 = *(undefined2 *)(iVar7 + iVar5 * 2);
              puVar11 = puVar11 + iVar6;
            }
            iVar7 = iVar7 + iVar10 * 2;
          }
        }
        else {
          for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
            puVar11 = (undefined2 *)((int)auStack_48 + (iVar9 * 2 - uVar4));
            for (iVar7 = 0; iVar7 < iVar10; iVar7 = iVar7 + 1) {
              *puVar11 = *(undefined2 *)
                          (param_2 +
                          (iVar7 + iVar10 * *(int *)(&DAT_ram_02e8a964 + iVar9 * 4 + iVar6 * 4)) * 2
                          );
              puVar11 = puVar11 + iVar6;
            }
          }
        }
        FUN_ram_02d10ba6(param_2);
      }
      for (iVar10 = 0; iVar10 != local_34; iVar10 = iVar10 + 1) {
        param_5 = (int)param_5 >> 1;
        uVar8 = uVar8 << 1;
        uVar3 = uVar3 | uVar3 >> (param_5 & 0x1f);
        FUN_ram_02d3f068(param_2,uVar8,param_5);
      }
      for (uVar8 = 0; uVar8 != uVar1; uVar8 = uVar8 + 1) {
        uVar3 = (uint)(byte)(&DAT_ram_02e8a93c)[uVar3];
        FUN_ram_02d3f068(param_2,(int)param_3 >> (uVar8 & 0x1f),1 << (uVar8 & 0x1f));
      }
      if (param_8 != 0) {
        sVar2 = FUN_ram_02d34d38(param_3 << 0x16);
        for (iVar10 = 0; iVar10 < (int)param_3; iVar10 = iVar10 + 1) {
          *(short *)(param_8 + iVar10 * 2) =
               (short)((int)*(short *)(param_2 + iVar10 * 2) * (int)sVar2 >> 0xf);
        }
      }
      uVar3 = uVar3 & (1 << (param_5 << (uVar8 & 0x1f) & 0x1f)) - 1U;
    }
  }
  return uVar3;
}
