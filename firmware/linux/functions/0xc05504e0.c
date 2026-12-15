// 功能：composite 时钟的 determine_rate：优先调用 rate_ops->determine_rate，否则结合 mux 的 determine_rate/round_rate 与 rate_ops->round_rate 为各父时钟选最优速率
// 名称：clk_composite_determine_rate
// 地址：0xc05504e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_composite_determine_rate(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_2c [2];

  iVar8 = param_1[0x1b];
  puVar9 = (undefined4 *)param_1[0x18];
  iVar5 = param_1[0x1a];
  puVar7 = (undefined4 *)param_1[0x17];
  if (puVar9 == (undefined4 *)0x0 || iVar8 == 0) {
LAB_c055058e:
    if (puVar7 == (undefined4 *)0x0 || iVar5 == 0) goto LAB_c05505fa;
  }
  else {
    if (*(int *)(iVar8 + 0x28) != 0) {
      puVar9[1] = param_1[1];
      *puVar9 = *param_1;
      uVar1 = (**(code **)(iVar8 + 0x28))(puVar9);
      return uVar1;
    }
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_c055058e;
    if (puVar7 == (undefined4 *)0x0 || iVar5 == 0) goto LAB_c05505fa;
    if (*(int *)(iVar5 + 0x2c) != 0) {
      param_2[4] = 0;
      uVar1 = clk_hw_get_flags();
      if ((uVar1 & 0x80) == 0) {
        uVar10 = 0xffffffff;
        uVar1 = 0;
        uVar11 = 0;
        do {
          uVar2 = clk_hw_get_num_parents(puVar7);
          if (uVar2 <= uVar1) {
            *param_2 = uVar11;
            return 0;
          }
          uVar2 = clk_hw_get_parent_by_index(puVar7,uVar1);
          if (uVar2 != 0) {
            auStack_2c[0] = clk_hw_get_rate();
            uVar3 = (**(code **)(iVar8 + 0x24))(puVar9,*param_2,auStack_2c);
            if (-1 < (int)uVar3) {
              uVar6 = *param_2 - uVar3;
              uVar4 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
              if (uVar6 == 0) {
                param_2[3] = auStack_2c[0];
                param_2[4] = uVar2;
                return uVar4;
              }
              if (param_2[4] == 0 || uVar4 < uVar10) {
                param_2[4] = uVar2;
                param_2[3] = auStack_2c[0];
                uVar10 = uVar4;
                uVar11 = uVar3;
              }
            }
          }
          uVar1 = uVar1 + 1;
        } while( true );
      }
      uVar1 = clk_hw_get_parent(puVar7);
      param_2[4] = uVar1;
      uVar1 = clk_hw_get_rate();
      param_2[3] = uVar1;
      uVar1 = (**(code **)(iVar8 + 0x24))(puVar9,*param_2,param_2 + 3);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *param_2 = uVar1;
      return 0;
    }
  }
  if (*(int *)(iVar5 + 0x28) != 0) {
    puVar7[1] = param_1[1];
    *puVar7 = *param_1;
    uVar1 = (**(code **)(iVar5 + 0x28))(puVar7,param_2);
    return uVar1;
  }
LAB_c05505fa:
  printk(&DAT_c0763dd8);
  return 0xffffffea;
}
