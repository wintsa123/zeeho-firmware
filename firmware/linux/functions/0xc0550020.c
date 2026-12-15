// 功能：计算倍频器最佳倍率与速率：在 1..(2^width-1) 范围搜索使输出最接近目标的倍率，必要时调用 clk_hw_round_rate 父时钟并回写父速率
// 名称：clk_multiplier_round_rate
// 地址：0xc0550020
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_multiplier_round_rate(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  sbyte sVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_34;

  sVar2 = *(sbyte *)(param_1 + 0x11);
  bVar3 = *(byte *)(param_1 + 0x12);
  uVar12 = *param_3;
  iVar4 = clk_hw_get_flags();
  uVar9 = 1;
  uVar11 = (1 << sVar2) - 1;
  if (iVar4 << 0x1d < 0) {
    if (1 < uVar11) {
      if (param_2 == uVar12) {
        uVar10 = uVar12;
      }
      else {
        uStack_34 = 0;
        uVar13 = 0xffffffff;
        uVar10 = uVar12 << 1;
        while( true ) {
          uVar5 = clk_hw_get_parent(param_1);
          uVar6 = __udivsi3(param_2,uVar9);
          uVar7 = clk_hw_round_rate(uVar5,uVar6);
          uVar8 = uVar9 * uVar7;
          if ((bVar3 & 2) == 0) {
            bVar14 = uVar8 <= param_2;
            if (param_2 <= uVar8) {
              bVar14 = uVar13 <= uVar8;
            }
            if (bVar14) {
              bVar14 = false;
            }
            else {
              bVar14 = true;
            }
          }
          else {
            uVar1 = (int)(param_2 - uVar13) >> 0x1f;
            iVar4 = param_2 - uVar8;
            if (iVar4 < 0) {
              iVar4 = -iVar4;
            }
            bVar14 = iVar4 < (int)((param_2 - uVar13 ^ uVar1) - uVar1);
          }
          if (bVar14) {
            *param_3 = uVar7;
            uVar13 = uVar8;
            uStack_34 = uVar9;
          }
          uVar9 = uVar9 + 1;
          if (uVar11 == uVar9) {
            return *param_3 * uStack_34;
          }
          if (param_2 == uVar10) break;
          uVar10 = uVar12 + uVar10;
        }
      }
      *param_3 = uVar12;
      return uVar10;
    }
    uVar9 = 0;
  }
  else {
    uVar9 = __udivsi3(param_2,uVar12);
    if ((param_2 < uVar12) && ((*(byte *)(param_1 + 0x12) & 1) == 0)) {
      uVar9 = 1;
    }
    if (uVar11 <= uVar9) {
      uVar9 = uVar11;
    }
    uVar9 = *param_3 * uVar9;
  }
  return uVar9;
}
