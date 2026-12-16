// 功能：显示 smap。
// 名称：show_smap
// 地址：0xc04c3544
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_smap(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  uint *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;

  puStack_74 = &uStack_70;
  iStack_7c = param_2[8];
  uStack_90 = 0xc04c3005;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  __memzero(puStack_74,0x48);
  if ((param_2[0x14] != 0) &&
     (iVar1 = shmem_mapping(*(undefined4 *)(param_2[0x14] + 0x8c)), iVar1 != 0)) {
    uVar2 = shmem_swap_usage(param_2);
    if ((uVar2 == 0) || ((param_2[10] & 10U) != 2)) {
      uStack_4c = uVar2;
    }
    else {
      uStack_30 = 1;
      uStack_88 = 0xc04c2ac1;
    }
  }
  walk_page_vma(param_2,&uStack_90);
  show_map_vma_constprop_0(param_1,param_2);
  uVar2 = uStack_40 >> 0x16 | iStack_3c << 10;
  uVar7 = 0;
  if ((param_2[10] & 0x2000U) != 0) {
    uVar7 = uVar2;
  }
  uVar12 = uStack_44 >> 10;
  uVar18 = uStack_38 >> 0x16 | iStack_34 << 10;
  uVar14 = uStack_4c >> 10;
  uVar8 = uStack_48 >> 10;
  uVar3 = uStack_50 >> 10;
  uVar15 = uStack_68 >> 10;
  uVar17 = uStack_58 >> 10;
  uVar9 = uStack_54 >> 10;
  uVar4 = uStack_5c >> 10;
  uVar16 = uStack_60 >> 10;
  uVar20 = 4;
  uVar5 = uStack_64 >> 10;
  uVar10 = uStack_6c >> 10;
  uVar19 = 4;
  uVar11 = 0;
  seq_printf(param_1,
             "Size:           %8lu kB\nRss:            %8lu kB\nPss:            %8lu kB\nShared_Clean:   %8lu kB\nShared_Dirty:   %8lu kB\nPrivate_Clean:  %8lu kB\nPrivate_Dirty:  %8lu kB\nReferenced:     %8lu kB\nAnonymous:      %8lu kB\nAnonHugePages:  %8lu kB\nShmemPmdMapped: %8lu kB\nShared_Hugetlb: %8lu kB\nPrivate_Hugetlb: %7lu kB\nSwap:           %8lu kB\nSwapPss:        %8lu kB\nKernelPageSize: %8lu kB\nMMUPageSize:    %8lu kB\nLocked:         %8lu kB\n"
             ,(uint)(param_2[1] - *param_2) >> 10,uStack_70 >> 10,uVar2,uVar10,uVar15,uVar5,uVar16,
             uVar4,uVar17,uVar9,uVar3,uVar8,uVar12,uVar14,uVar18,4,4,uVar7);
  pcVar13 = "rdwrexshmrmwmemsgdumpfdwuwloiosrrrdcde??acnrht??ar??dd??mmhgnhmg";
  arch_show_smap(param_1,param_2);
  seq_puts(param_1,"VmFlags: ");
  cVar6 = 'r';
  while( true ) {
    if ((cVar6 != '\0') && ((int)(((uint)param_2[10] >> (uVar11 & 0xff)) << 0x1f) < 0)) {
      seq_printf(param_1,"%c%c ",cVar6,pcVar13[1],uVar2,uVar10,uVar15,uVar5,uVar16,uVar4,uVar17,
                 uVar9,uVar3,uVar8,uVar12,uVar14,uVar18,uVar19,uVar20,uVar7);
    }
    if (uVar11 == 0x1f) break;
    uVar11 = uVar11 + 1;
    pcVar13 = pcVar13 + 2;
    cVar6 = *pcVar13;
  }
  seq_putc(param_1,10);
  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 4)) {
    m_cache_vma_part_0(param_1,param_2);
  }
  return 0;
}
