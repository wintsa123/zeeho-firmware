// 功能：由一组连续物理页构造 scatterlist 表：先按页数申请表项，再逐页累加区间并合并相邻页，按 0x1000 页大小填充各 sg 条目的地址和长度。
// 名称：sg_alloc_table_from_pages
// 地址：0xc0538384
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sg_alloc_table_from_pages
              (uint *param_1,int *param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  if (param_3 < 2) {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    piVar8 = param_2;
    do {
      piVar1 = piVar8 + 1;
      iVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      if (*piVar1 - _DAT_c08424f8 >> 5 != (iVar9 - _DAT_c08424f8 >> 5) + 1) {
        iVar5 = iVar5 + 1;
      }
    } while (param_2 + (param_3 - 1) != piVar8);
  }
  iVar5 = sg_alloc_table(param_1,iVar5,param_6);
  if ((iVar5 != 0) || (puVar4 = (uint *)*param_1, param_1[2] == 0)) {
    return iVar5;
  }
  uVar6 = 1;
  uVar12 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar13 = 0;
  if (param_3 < 2) goto LAB_c05384a6;
  do {
    piVar8 = param_2 + uVar10;
    do {
      if ((piVar8[1] - _DAT_c08424f8 >> 5) + (-1 - (*piVar8 - _DAT_c08424f8 >> 5)) != 0) break;
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar6 < param_3);
    iVar5 = (uVar6 - uVar10) * 0x1000;
    uVar7 = uVar6;
    uVar11 = uVar10;
    uVar13 = uVar12;
    while( true ) {
      uVar12 = iVar5 - param_4;
      if (param_5 <= iVar5 - param_4) {
        uVar12 = param_5;
      }
      if ((param_2[uVar11] & 3U) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(2,0xc05384ac);
        (*pcVar3)();
      }
      uVar10 = *puVar4 & 3 | param_2[uVar11];
      puVar4[2] = uVar12;
      *puVar4 = uVar10;
      param_5 = param_5 + (param_4 - iVar5);
      puVar4[1] = param_4;
      uVar12 = uVar13 + 1;
      if ((int)(uVar10 << 0x1e) < 0) {
        puVar4 = (uint *)0x0;
      }
      else {
        puVar2 = puVar4 + 4;
        puVar4 = puVar4 + 4;
        if ((int)(*puVar2 << 0x1f) < 0) {
          puVar4 = (uint *)(*puVar2 & 0xfffffffc);
        }
      }
      if (param_1[2] <= uVar12) {
        return 0;
      }
      uVar6 = uVar7 + 1;
      param_4 = 0;
      uVar10 = uVar7;
      uVar11 = uVar7;
      uVar13 = uVar12;
      if (uVar6 < param_3) break;
LAB_c05384a6:
      iVar5 = 0x1000;
      uVar7 = uVar6;
    }
  } while( true );
}
