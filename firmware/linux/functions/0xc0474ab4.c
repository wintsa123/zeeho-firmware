// 功能：输出 /proc/pagetypeinfo：页块阶数、各迁移类型与阶的空闲页计数。
// 名称：pagetypeinfo_show
// 地址：0xc0474ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pagetypeinfo_show(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar7;
  char *pcVar6;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int aiStack_40 [7];

  if (param_2[0x17b] != 0) {
    return 0;
  }
  seq_printf(param_1,"Page block order: %d\n",10);
  seq_printf(param_1,"Pages per block:  %lu\n",0x400);
  seq_putc(param_1,10);
  seq_printf(param_1,"%-43s ","Free pages count per migrate type at order");
  iVar1 = 0;
  do {
    iVar5 = iVar1 + 1;
    seq_printf(param_1,&DAT_c0752ef4,iVar1);
    iVar1 = iVar5;
  } while (iVar5 != 0xb);
  seq_putc(param_1,10);
  puVar8 = param_2;
  do {
    if (puVar8[0xc] != 0) {
      disableIRQinterrupts();
      puVar12 = puVar8 + 0x9f;
      puVar11 = &DAT_c06d15dc;
      do {
        uVar3 = *puVar11;
        seq_printf(param_1,"Node %4d, zone %8s, type %12s ",param_2[0x17b],puVar8[0xd],uVar3);
        puVar2 = puVar12 + -0x8f;
        do {
          puVar4 = puVar2;
          iVar1 = 0;
          for (puVar2 = (undefined4 *)*puVar4; puVar2 != puVar4; puVar2 = (undefined4 *)*puVar2) {
            iVar1 = iVar1 + 1;
          }
          seq_printf(param_1,"%6lu ",iVar1,puVar2,uVar3);
          puVar2 = puVar4 + 0xd;
        } while (puVar4 + 0xd != puVar12);
        puVar12 = puVar4 + 0xf;
        seq_putc(param_1,10);
        puVar11 = puVar11 + 1;
      } while (puVar12 != puVar8 + 0xab);
    }
    puVar8 = puVar8 + 0xb8;
  } while ((int)puVar8 - (int)param_2 < 0x2e1);
  seq_printf(param_1,"\n%-23s","Number of blocks type ");
  pcVar6 = (char *)&DAT_c06d15dc;
  do {
    pcVar7 = pcVar6 + 4;
    seq_printf(param_1,"%12s ",*(undefined4 *)pcVar6);
    pcVar6 = pcVar7;
  } while (pcVar7 != "isolate_lru_page");
  seq_putc(param_1,10);
  puVar8 = param_2;
  do {
    if (puVar8[0xc] != 0) {
      disableIRQinterrupts();
      uVar9 = puVar8[9];
      aiStack_40[1] = 0;
      uVar13 = uVar9 + puVar8[0xb];
      aiStack_40[2] = 0;
      aiStack_40[3] = 0;
      aiStack_40[4] = 0;
      aiStack_40[5] = 0;
      aiStack_40[0] = 0;
      iVar1 = aiStack_40[0];
      for (; aiStack_40[0] = iVar1, uVar9 < uVar13; uVar9 = uVar9 + 0x400) {
        iVar5 = pfn_valid(uVar9);
        iVar1 = _DAT_c08424f8;
        if (iVar5 != 0) {
          iVar14 = _DAT_c08424f8 + uVar9 * 0x20;
          iVar5 = memmap_valid_within(uVar9,iVar14,puVar8);
          if ((iVar5 != 0) &&
             (puVar8 == &DAT_c0833eb8 + (*(int *)(iVar1 + uVar9 * 0x20) >> 0x1f) * -0xb8)) {
            iVar1 = get_pfnblock_flags_mask(iVar14,iVar14 - _DAT_c08424f8 >> 5,2,7);
            if (iVar1 < 6) {
              aiStack_40[iVar1] = aiStack_40[iVar1] + 1;
            }
          }
        }
        iVar1 = aiStack_40[0];
      }
      seq_printf(param_1,"Node %d, zone %8s ",param_2[0x17b],puVar8[0xd]);
      piVar10 = aiStack_40;
      while (seq_printf(param_1,"%12lu ",iVar1), piVar10 != aiStack_40 + 5) {
        piVar10 = piVar10 + 1;
        iVar1 = *piVar10;
      }
      seq_putc(param_1,10);
    }
    puVar8 = puVar8 + 0xb8;
  } while ((int)puVar8 - (int)param_2 < 0x2e1);
  return 0;
}
