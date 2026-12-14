// 功能：建立 ARM 启动页表与内存映射：读取 CPU 架构和缓存寄存器配置页表属性，为内核区创建映射，设置 memblock 上限并重映射 DMA 连续区，分配早期页表、初始化异常向量与 bootmem，刷新缓存。
// 名称：paging_init
// 地址：0xc07e11d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e1744) */
/* WARNING: Removing unreachable block (ram,0xc07e174c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paging_init(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 *puStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  iVar1 = cpu_architecture();
  iVar2 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  if (iVar1 < 4) {
    if (3 < DAT_c07f90a4) {
      DAT_c07f90a4 = 3;
    }
    DAT_c07f9000 = 0;
    iVar5 = 0;
    puVar7 = &DAT_c078d058;
    do {
      iVar5 = iVar5 + 1;
      puVar7[3] = puVar7[3] & 0xffff8fff;
      puVar7 = puVar7 + 5;
    } while (iVar5 != 0x11);
LAB_c07e1224:
    puVar6 = &DAT_c078d058;
    iVar5 = 0;
    puVar7 = &DAT_c078d058;
    do {
      iVar5 = iVar5 + 1;
      puVar7[3] = puVar7[3] & 0xfffeffff;
      puVar7 = puVar7 + 5;
    } while (iVar5 != 0x11);
    if (iVar1 < 8) {
      iVar5 = 0;
      do {
        if (puVar6[2] != 0) {
          puVar6[2] = puVar6[2] | 0x10;
        }
        if (puVar6[3] != 0) {
          puVar6[3] = puVar6[3] | 0x10;
        }
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 5;
      } while (iVar5 != 0x11);
    }
    else if (iVar2 << 8 < 0) goto LAB_c07e1276;
    DAT_c078d0a0 = DAT_c078d0a0 | 4;
  }
  else {
    if ((iVar1 < 8) || (-1 < iVar2 << 8)) goto LAB_c07e1224;
LAB_c07e1276:
    DAT_c078d08c = DAT_c078d08c | 0x10;
    DAT_c078d12c = DAT_c078d12c | 0x10;
    if ((iVar1 == 8) || (-1 < iVar2 << 3)) {
      DAT_c078d078 = DAT_c078d078 | 0x2010;
      DAT_c078d0a0 = DAT_c078d0a0 | 0x1010;
      DAT_c078d064 = DAT_c078d064 | 0x14;
    }
    else {
      DAT_c078d0a0 = DAT_c078d0a0 | 0x14;
      DAT_c078d064 = DAT_c078d064 | 0x1010;
      DAT_c078d078 = DAT_c078d078 | 0x1010;
    }
  }
  uVar3 = DAT_c07f90a4;
  iVar5 = DAT_c07f90a4 * 0x20;
  uVar8 = *(uint *)(&UNK_c07f901c + DAT_c07f90a4 * 0x20);
  _DAT_c083621c = *(uint *)(&UNK_c07f9020 + DAT_c07f90a4 * 0x20);
  if (iVar1 == 8) {
    uVar10 = uVar8 | 0x3c;
LAB_c07e1326:
    if (iVar2 << 8 < 0) {
      DAT_c078d140 = DAT_c078d140 | 0x8400;
      DAT_c078d0dc = DAT_c078d0dc | 0x8400;
      DAT_c078d0c8 = DAT_c078d0c8 | 0x8400;
      if (DAT_c07f90ac << 0xf < 0) {
        uVar8 = uVar8 | 0x400;
        uVar10 = uVar10 | 0x400;
        DAT_c078d0a0 = DAT_c078d0a0 | 0x10000;
        DAT_c078d094 = DAT_c078d094 | 0x400;
        _DAT_c083621c = _DAT_c083621c | 0x400;
        DAT_c078d08c = DAT_c078d08c | 0x10000;
        DAT_c078d080 = DAT_c078d080 | 0x400;
        DAT_c078d118 = DAT_c078d118 | 0x10000;
        DAT_c078d10c = DAT_c078d10c | 0x400;
        DAT_c078d12c = DAT_c078d12c | 0x10000;
        DAT_c078d120 = DAT_c078d120 | 0x400;
        DAT_c078d198 = DAT_c078d198 | 0x400;
        DAT_c078d154 = DAT_c078d154 | 0x10000;
        DAT_c078d148 = DAT_c078d148 | 0x400;
      }
    }
    if ((iVar1 == 8) || (-1 < iVar2 << 3)) {
      DAT_c078d154 = DAT_c078d154 | 0x1000;
    }
    else {
      DAT_c078d154 = DAT_c078d154 | 4;
    }
  }
  else {
    uVar10 = uVar8;
    if (iVar1 == 9) {
      uVar9 = coprocessor_movefromRt(0xf,0,4,in_cr0,in_cr1);
      if ((uVar9 & 0xc) != 0) {
        DAT_c08054c8 = DAT_c08054c8 | 4;
      }
      goto LAB_c07e1326;
    }
    if (7 < iVar1) goto LAB_c07e1326;
    DAT_c078d154 = DAT_c078d154 | 4;
  }
  iVar1 = 0;
  puVar11 = &DAT_c0818c20;
  do {
    iVar1 = iVar1 + 1;
    *puVar11 = *puVar11 | uVar8;
    puVar11 = puVar11 + 1;
  } while (iVar1 != 0x10);
  uVar3 = (&DAT_c07f9018)[uVar3 * 8];
  _DAT_c083621c = _DAT_c083621c | 3;
  _DAT_c0836214 = uVar8 | 3;
  _DAT_c0836218 = uVar8 | 0x43;
  _DAT_c0836220 = 0x400;
  DAT_c078d12c = DAT_c078d12c | DAT_c07f9000 | uVar3;
  _DAT_c0836224 = 0x653;
  DAT_c078d118 = DAT_c078d118 | DAT_c07f9000 | uVar3;
  DAT_c078d0ec = DAT_c078d0ec | DAT_c07f9000;
  DAT_c078d100 = DAT_c078d100 | DAT_c07f9000;
  DAT_c078d140 = DAT_c078d140 | uVar3;
  DAT_c078d154 = DAT_c078d154 | DAT_c07f9000;
  DAT_c078d0e4 = DAT_c078d0e4 | uVar10;
  DAT_c078d0f8 = DAT_c078d0f8 | uVar10;
  DAT_c078d120 = DAT_c078d120 | uVar8;
  DAT_c078d10c = DAT_c078d10c | uVar8;
  DAT_c078d198 = uVar8 | DAT_c078d198;
  if (uVar3 != 0x100c) {
    if (0x100c < uVar3) goto LAB_c07e14e2;
    if (uVar3 == 8) {
      DAT_c078d0c8 = DAT_c078d0c8 | 8;
      goto LAB_c07e14e2;
    }
    if (uVar3 != 0xc) goto LAB_c07e14e2;
  }
  DAT_c078d0c8 = DAT_c078d0c8 | 0xc;
LAB_c07e14e2:
  pcVar4 = "ECC enabled, ";
  if (DAT_c07f9000 == 0) {
    pcVar4 = "";
  }
  printk(&DAT_c074a064,pcVar4,"uncached" + iVar5);
  puVar7 = &DAT_c078d058;
  iVar1 = 0;
  do {
    if (puVar7[2] != 0) {
      puVar7[2] = puVar7[2] | puVar7[4] << 5;
    }
    if (puVar7[3] != 0) {
      puVar7[3] = puVar7[3] | puVar7[4] << 5;
    }
    iVar1 = iVar1 + 1;
    puVar7 = puVar7 + 5;
  } while (iVar1 != 0x11);
  uVar3 = 0;
  do {
    uVar8 = uVar3 >> 0x15;
    *(undefined4 *)(&DAT_c0404000 + uVar8 * 8) = 0;
    *(undefined4 *)(uVar8 * 8 + -0x3fbfbffc) = 0;
    coprocessor_moveto(0xf,0,1,&DAT_c0404000 + uVar8 * 8,in_cr7,in_cr10);
    bVar12 = uVar3 != 0xbf600000;
    uVar3 = uVar3 + 0x200000;
  } while (bVar12);
  uVar3 = 0xbf800000;
  do {
    uVar8 = uVar3 >> 0x15;
    *(undefined4 *)(&DAT_c0404000 + uVar8 * 8) = 0;
    *(undefined4 *)(uVar8 * 8 + -0x3fbfbffc) = 0;
    coprocessor_moveto(0xf,0,1,&DAT_c0404000 + uVar8 * 8,in_cr7,in_cr10);
    uVar3 = uVar3 + 0x200000;
  } while (uVar3 != 0xc0000000);
  uVar3 = _DAT_c0842b6c + _DAT_c0842b70;
  if (DAT_c07f90b0 <= (uint)(_DAT_c0842b6c + _DAT_c0842b70)) {
    uVar3 = DAT_c07f90b0;
  }
  for (uVar3 = uVar3 + 0x7f000000; uVar3 < (_DAT_c0842508 + 0x800000U & 0xff800000);
      uVar3 = uVar3 + 0x200000) {
    uVar8 = uVar3 >> 0x15;
    *(undefined4 *)(&DAT_c0404000 + uVar8 * 8) = 0;
    *(undefined4 *)(uVar8 * 8 + -0x3fbfbffc) = 0;
    coprocessor_moveto(0xf,0,1,&DAT_c0404000 + uVar8 * 8,in_cr7,in_cr10);
  }
  for (puVar11 = (uint *)&DAT_c0842b6c; puVar11 < &DAT_c0842b78; puVar11 = puVar11 + 3) {
    if (-1 < (int)(puVar11[2] << 0x1d)) {
      uVar8 = *puVar11;
      uVar3 = uVar8 + puVar11[1];
      if (DAT_c07f90b0 <= uVar8 + puVar11[1]) {
        uVar3 = DAT_c07f90b0;
      }
      if (uVar3 <= uVar8) break;
      if (uVar3 < 0x41400000) {
        iStack_30 = uVar3 - uVar8;
        uStack_34 = uVar8 >> 0xc;
        puStack_38 = (undefined4 *)(uVar8 + 0x7f000000);
        uStack_2c = 9;
        create_mapping(&puStack_38);
      }
      else if (uVar8 < 0x41800000) {
        if (uVar8 < 0x41400000) {
          uStack_34 = uVar8 >> 0xc;
          iStack_30 = 0x41400000 - uVar8;
          puStack_38 = (undefined4 *)(uVar8 + 0x7f000000);
          uStack_2c = 10;
          create_mapping(&puStack_38);
        }
        uStack_34 = 0x41400;
        puStack_38 = (undefined4 *)0xc0400000;
        iStack_30 = 0x400000;
        uStack_2c = 9;
        create_mapping(&puStack_38);
        if (0x41800000 < uVar3) {
          iStack_30 = uVar3 + 0xbe800000;
          uStack_34 = 0x41800;
          uStack_2c = 10;
          puStack_38 = &DAT_c0800000;
          create_mapping(&puStack_38);
        }
      }
      else {
        iStack_30 = uVar3 - uVar8;
        uStack_34 = uVar8 >> 0xc;
        puStack_38 = (undefined4 *)(uVar8 + 0x7f000000);
        uStack_2c = 10;
        create_mapping(&puStack_38);
      }
    }
  }
  memblock_set_current_limit(DAT_c07f90b0);
  dma_contiguous_remap();
  _DAT_c0407ffc = 0;
  _DAT_c0407ff8 = 0;
  coprocessor_moveto(0xf,0,1,0xc0407ff8,in_cr7,in_cr10);
  DataSynchronizationBarrier(6);
  coprocessor_moveto(0xf,0,1,0xffeff000,in_cr8,in_cr7);
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  puStack_38 = (undefined4 *)0xffeff000;
  _DAT_c0836210 = 0xc04138e5;
  iVar1 = early_alloc(0x2000);
  early_trap_init();
  uVar3 = _DAT_c0842508 + 0x800000U & 0xff800000;
  do {
    uVar8 = uVar3 >> 0x15;
    *(undefined4 *)(&DAT_c0404000 + uVar8 * 8) = 0;
    *(undefined4 *)(uVar8 * 8 + -0x3fbfbffc) = 0;
    coprocessor_moveto(0xf,0,1,&DAT_c0404000 + uVar8 * 8,in_cr7,in_cr10);
    uVar3 = uVar3 + 0x200000;
  } while (uVar3 < 0xffe00000);
  uStack_34 = iVar1 + 0x81000000U >> 0xc;
  puStack_38 = (undefined4 *)0xffff0000;
  iStack_30 = 0x1000;
  uStack_2c = 8;
  create_mapping(&puStack_38,uVar8,&DAT_c0404000 + uVar8 * 8);
  uVar3 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  puStack_38 = (undefined4 *)(uVar3 & 0x2000);
  if (puStack_38 == (undefined4 *)0x0) {
    iStack_30 = 0x2000;
    uStack_2c = 7;
    create_mapping(&puStack_38);
  }
  uStack_34 = uStack_34 + 1;
  puStack_38 = (undefined4 *)0xffff1000;
  iStack_30 = 0x1000;
  uStack_2c = 7;
  create_mapping(&puStack_38);
  if (*(code **)(param_1 + 0x48) != (code *)0x0) {
    (**(code **)(param_1 + 0x48))();
  }
  uVar3 = 0;
  for (puVar7 = DAT_c08054c0; (undefined4 **)puVar7 != &DAT_c08054c0; puVar7 = (undefined4 *)*puVar7
      ) {
    uVar8 = puVar7[-7];
    if (uVar3 <= uVar8) {
      if (((uVar8 & 0x1fffff) == 0x100000) && (*(int *)(&DAT_c0404000 + (uVar8 >> 0x15) * 8) == 0))
      {
        pmd_empty_section_gap(uVar8 & 0xffe00000);
      }
      uVar8 = uVar8 + puVar7[-6];
      if (((uVar8 & 0x1fffff) == 0x100000) && (*(int *)((uVar8 >> 0x15) * 8 + -0x3fbfbffc) == 0)) {
        pmd_empty_section_gap(uVar8);
      }
      uVar3 = uVar8 + 0x1fffff & 0xffe00000;
    }
  }
  DataSynchronizationBarrier(6);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr7);
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  v7_flush_kern_cache_all();
  early_abt_enable();
  arm_pte_alloc(0xc0407ff0,0xffc00000,0x11,0xc07e0f1b);
  _DAT_c0836228 = &DAT_c0407ff8;
  iVar1 = early_alloc(0x1000);
  bootmem_init();
  _DAT_c083622c = _DAT_c08424f8 + (iVar1 + 0x40000000U >> 0xc) * 0x20;
  __flush_dcache_page(0);
  return;
}
