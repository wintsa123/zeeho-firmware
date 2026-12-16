// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: order >= 0 && order <= SILK…"，并访问全局量 LAB_ram_02d3dc9e，根据条件分支处理。
// 名称：FUN_ram_02d3dc16
// 地址：0x2d3dc16
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3dc16(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  uint extraout_a2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint local_f8 [50];

  uVar12 = CONCAT44(param_2,param_1);
  if (0x18 < param_3) {
    uVar12 = FUN_ram_02d31168("assertion failed: order >= 0 && order <= SILK_MAX_ORDER_LPC",
                              "silk/fixed/schur_FIX.c",0x2e);
    param_3 = extraout_a2;
  }
  puVar3 = (uint *)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  uVar5 = *puVar3;
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    for (; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      iVar6 = iVar6 + 1;
    }
    if (iVar6 < 2) {
      iVar6 = 0;
      do {
        uVar5 = puVar3[iVar6];
        local_f8[iVar6 * 2 + 1] = (int)uVar5 >> 1;
        local_f8[iVar6 * 2] = (int)uVar5 >> 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 <= (int)param_3);
      goto LAB_ram_02d3dc9e;
    }
    if (iVar6 == 2) {
      iVar6 = 0;
      do {
        uVar5 = puVar3[iVar6];
        local_f8[iVar6 * 2 + 1] = uVar5;
        local_f8[iVar6 * 2] = uVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 <= (int)param_3);
      goto LAB_ram_02d3dc9e;
    }
  }
  iVar4 = 0;
  do {
    uVar5 = puVar3[iVar4] << (iVar6 - 2U & 0x1f);
    local_f8[iVar4 * 2 + 1] = uVar5;
    local_f8[iVar4 * 2] = uVar5;
    iVar4 = iVar4 + 1;
  } while (iVar4 <= (int)param_3);
LAB_ram_02d3dc9e:
  iVar6 = 0;
  uVar5 = 0;
  do {
    uVar9 = uVar5;
    if (uVar5 == param_3) {
LAB_ram_02d3dd46:
      for (; (int)uVar9 < (int)param_3; uVar9 = uVar9 + 1) {
        *(undefined2 *)(iVar1 + uVar9 * 2) = 0;
      }
      return (uint)((int)local_f8[1] < 2) | local_f8[1] * (1 < (int)local_f8[1]);
    }
    uVar9 = uVar5 + 1;
    uVar7 = local_f8[uVar9 * 2];
    if ((int)local_f8[1] <= (int)(((int)uVar7 >> 0x1f ^ uVar7) + uVar7 * -0x80000000)) {
      if ((int)uVar7 < 1) {
        uVar2 = 0x7eb8;
      }
      else {
        uVar2 = 0x8148;
      }
      *(undefined2 *)(iVar1 + uVar5 * 2) = uVar2;
      goto LAB_ram_02d3dd46;
    }
    iVar4 = (int)local_f8[1] >> 0xf;
    iVar4 = -((int)uVar7 / (int)(iVar4 * (uint)(0 < iVar4) | (uint)(iVar4 < 1)));
    uVar5 = iVar4 * (uint)(-0x8001 < iVar4) | (uint)(iVar4 < -0x8000) * -0x8000;
    uVar5 = uVar5 * ((int)uVar5 < 0x7fff) | (uint)(0x7ffe < (int)uVar5) * 0x7fff;
    *(short *)(iVar1 + iVar6 * 2) = (short)uVar5;
    puVar3 = local_f8;
    for (iVar4 = 0; puVar11 = puVar3 + 2, iVar4 < (int)(param_3 - iVar6); iVar4 = iVar4 + 1) {
      uVar10 = puVar3[1];
      uVar8 = uVar10 << 1;
      uVar7 = puVar11[iVar6 * 2] << 1;
      puVar11[iVar6 * 2] =
           ((int)((uVar8 & 0xffff) * uVar5) >> 0x10) + ((int)uVar8 >> 0x10) * uVar5 +
           puVar11[iVar6 * 2];
      puVar3[1] = ((int)((uVar7 & 0xffff) * uVar5) >> 0x10) + ((int)uVar7 >> 0x10) * uVar5 + uVar10;
      puVar3 = puVar11;
    }
    iVar6 = iVar6 + 1;
    uVar5 = uVar9;
  } while( true );
}
