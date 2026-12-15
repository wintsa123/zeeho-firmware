// 功能：激活 CMA 保留区域：为每个 CMA 分配位图，校验页帧有效并逐个页块调用 init_cma_reserved_pageblock，初始化 CMA 互斥锁与 gcma 信息，失败时释放位图并告警。
// 名称：cma_init_reserved_areas
// 地址：0xc07e7338
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cma_init_reserved_areas(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_40;
  uint uStack_3c;

  uVar6 = 0;
  piVar4 = (int *)&DAT_c0843270;
  do {
    if (_DAT_c0843370 <= uVar6) {
      uVar2 = 0;
LAB_c07e74a4:
      return uVar2;
    }
    iVar5 = *piVar4;
    iVar1 = __kmalloc((((uint)piVar4[1] >> (piVar4[3] & 0xffU)) + 0x1f >> 5) << 2,0x24080c0);
    piVar4[2] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
      *(undefined4 *)(&DAT_c0843274 + uVar6 * 0x20) = 0;
      goto LAB_c07e74a4;
    }
    iVar1 = pfn_valid(iVar5);
    if ((iVar1 == 0) && (DAT_c0834770 == '\0')) {
      DAT_c0834770 = '\x01';
      warn_slowpath_null("mm/cma.c",0xae);
    }
    if (piVar4[7] != 0xff) {
      uStack_3c = (uint)piVar4[1] >> 10;
      iVar5 = *(int *)(_DAT_c08424f8 + *piVar4 * 0x20);
      iStack_40 = 0;
      iVar1 = *piVar4;
      do {
        iVar7 = iVar1;
        do {
          iVar3 = pfn_valid(iVar7);
          if ((iVar3 == 0) && (DAT_c0834771 == '\0')) {
            DAT_c0834771 = '\x01';
            warn_slowpath_null("mm/cma.c",0x8f);
          }
          if ((*(int *)(_DAT_c08424f8 + iVar7 * 0x20) >> 0x1f) * -0x2e0 != (iVar5 >> 0x1f) * -0x2e0)
          {
            iStack_40 = -0x16;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar1 + 0x400 != iVar7);
        init_cma_reserved_pageblock(_DAT_c08424f8 + iVar1 * 0x20);
        uStack_3c = uStack_3c - 1;
        if (uStack_3c == 0) goto LAB_c07e7470;
        iVar1 = iVar7;
      } while( true );
    }
    iStack_40 = gcma_init(*piVar4,piVar4[1],piVar4 + 7);
LAB_c07e7470:
    if (iStack_40 != 0) {
      kfree(*(undefined4 *)(&DAT_c0843278 + uVar6 * 0x20));
      return 0xffffffea;
    }
    __mutex_init(piVar4 + 4,"&cma->lock",&DAT_c0843370);
    uVar6 = uVar6 + 1;
    piVar4 = piVar4 + 8;
  } while( true );
}
