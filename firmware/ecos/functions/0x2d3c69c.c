// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d44512、FUN_ram_02d44ef4，使用字符串 "assertion failed: ( nb_subfr >> 1 ) * ( MAX_N…"，并访问全局量 LAB_ram_02d3c702，根据条件分支处理。
// 名称：FUN_ram_02d3c69c
// 地址：0x2d3c69c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3c69c(uint *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7,int param_8,undefined4 param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_a4;
  int iVar4;
  int extraout_a5;
  int iVar5;
  int iVar6;
  uint unaff_s2;
  int iVar7;
  int unaff_s4;
  undefined1 *unaff_s6;
  undefined1 *puVar8;
  int unaff_s8;
  int iVar9;
  int *extraout_t1;
  int *piVar10;
  int extraout_t2;
  uint in_pc;
  int *local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_34;

  if (unaff_s8 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  iVar7 = (param_8 + param_6) * 4;
  iVar6 = (param_8 + param_6) * 2;
  iVar9 = (param_7 >> 1) << 1;
  iVar4 = -(iVar7 + 8U & 0xfffffff8);
  puVar8 = (undefined1 *)((int)&local_58 + iVar4);
  local_48 = param_5;
  local_44 = param_4;
  local_3c = param_2;
  if (iVar9 != param_7) {
    FUN_ram_02d31168("assertion failed: ( nb_subfr >> 1 ) * ( MAX_NB_SUBFR >> 1 ) == nb_subfr",
                     "silk/fixed/residual_energy_FIX.c",0x3d);
    iVar4 = extraout_a4;
    iVar5 = extraout_a5;
    puVar8 = unaff_s6;
    piVar10 = extraout_t1;
    local_54 = extraout_t2;
    goto LAB_ram_02d3c702;
  }
  local_40 = (int)&local_58 + param_8 * 2 + iVar4;
  for (unaff_s2 = 0; (int)unaff_s2 < param_7 >> 1; unaff_s2 = unaff_s2 + 1) {
    FUN_ram_02d44512(puVar8,param_3,local_44 + unaff_s2 * 0x20,iVar6,param_8,param_9);
    local_54 = unaff_s2 * 8;
    piVar10 = local_3c + unaff_s2 * 2;
    iVar4 = 0;
    iVar5 = local_40;
    unaff_s4 = param_3;
LAB_ram_02d3c702:
    do {
      local_58 = piVar10;
      local_50 = iVar4;
      local_4c = iVar5;
      FUN_ram_02d44ef4(iVar4 + local_54 + (int)param_1,&local_34,iVar5,param_6);
      iVar4 = local_50 + 4;
      *local_58 = -local_34;
      piVar10 = local_58 + 1;
      iVar5 = local_4c + iVar6;
    } while (iVar4 != 8);
    param_3 = unaff_s4 + iVar7;
  }
  for (iVar4 = 0; iVar4 < iVar9; iVar4 = iVar4 + 1) {
    uVar2 = *param_1;
    if (uVar2 == 0) {
      iVar6 = 0x20;
    }
    else {
      iVar6 = 0;
      for (uVar3 = uVar2; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
        iVar6 = iVar6 + 1;
      }
    }
    uVar3 = *(uint *)(local_48 + iVar4 * 4);
    if (uVar3 == 0) {
      iVar7 = 0x20;
    }
    else {
      iVar7 = 0;
      for (uVar1 = uVar3; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
        iVar7 = iVar7 + 1;
      }
    }
    iVar5 = uVar3 << (iVar7 - 1U & 0x1f);
    uVar3 = (uint)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20);
    uVar2 = uVar2 << (iVar6 - 1U & 0x1f);
    *param_1 = ((int)uVar2 >> 0x1f) * uVar3 + ((int)uVar3 >> 0x1f) * uVar2 +
               (int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20);
    param_1 = param_1 + 1;
    *local_3c = (iVar6 - 1U) + (iVar7 - 1U) * 2 + -0x40 + *local_3c;
    local_3c = local_3c + 1;
  }
  return;
}
