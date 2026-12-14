// 功能：ARM 内核启动架构初始化主流程(setup_arch)：读 CP15 主 ID 并 lookup_processor_type 查找处理器描述(找不到 printk 后死循环)，保存处理器回调；根据架构设置 cache 类型与内存策略；初始化 early fixmap/ioremap、early_paging、解析早期启动参数；设置 DMA zone、校验 memblock、建立页表映射、初始化内存管理与页表；分配并填充 meminfo 结构、请求 RAM 资源、初始化 CPU(cpu_init)；最后调用处理器描述中的 init 回调(间接跳转)。
// 名称：setup_arch
// 地址：0xc07df540
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_arch(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;

  uVar12 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
  iVar2 = lookup_processor_type(uVar12);
  if (iVar2 == 0) {
    printk(&DAT_c0748624,0,uVar12);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  _DAT_c083614c = *(undefined4 *)(iVar2 + 0x20);
  if ((uVar12 & 0x8f000) == 0) goto LAB_c07df5cc;
  if ((uVar12 & 0x8f000) == 0x7000) {
    if ((uVar12 & 0x800000) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 3;
    }
  }
  else if ((uVar12 & 0x80000) == 0) {
    if ((uVar12 & 0x70000) == 0) {
LAB_c07df5cc:
      uVar13 = 0;
    }
    else {
      uVar13 = ((uVar12 & 0x7ffff) >> 0x10) + 1;
    }
  }
  else {
    if ((uVar12 & 0xf0000) != 0xf0000) goto LAB_c07df5cc;
    uVar13 = coprocessor_movefromRt(0xf,0,4,in_cr0,in_cr1);
    if (((uVar13 & 0xf) < 3) && ((uVar13 & 0xf0) < 0x30)) {
      if (((uVar13 & 0xf0) != 0x20) && ((uVar13 & 0xf) != 2)) goto LAB_c07df5cc;
      uVar13 = 8;
    }
    else {
      uVar13 = 9;
    }
  }
  puVar9 = *(undefined4 **)(iVar2 + 0x24);
  DAT_c078d000 = *puVar9;
  DAT_c078d004 = puVar9[1];
  DAT_c078d008 = puVar9[2];
  DAT_c078d00c = puVar9[3];
  DAT_c078d010 = puVar9[4];
  DAT_c078d014 = puVar9[5];
  DAT_c078d018 = puVar9[6];
  DAT_c078d01c = puVar9[7];
  DAT_c078d020 = puVar9[8];
  DAT_c078d024 = puVar9[9];
  DAT_c078d028 = puVar9[10];
  DAT_c078d02c = puVar9[0xb];
  DAT_c078d030 = puVar9[0xc];
  DAT_c078d034 = **(undefined4 **)(iVar2 + 0x2c);
  DAT_c078d038 = (*(undefined4 **)(iVar2 + 0x2c))[1];
  DAT_c0800814 = uVar13;
  if (uVar13 != 0) goto LAB_c07df61c;
  do {
    do {
      cpu_architecture_part_0();
      uVar13 = extraout_r12;
LAB_c07df61c:
      uVar8 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
      printk(&DAT_c0748908,*(undefined4 *)(iVar2 + 0x20),uVar12,uVar12 & 0xf,
             *(undefined4 *)(&DAT_c06cf3f8 + uVar13 * 4),uVar8);
      snprintf("arm",0x41,"%s%c",*(char **)(iVar2 + 0x14),'l');
      snprintf((char *)0xc0836150,8,"%s%c",*(char **)(iVar2 + 0x18),'l');
      DAT_c080080c = *(uint *)(iVar2 + 0x1c);
    } while (DAT_c0800814 == 0);
    if (8 < (int)DAT_c0800814) {
      uVar13 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr2);
      if (-1 < (int)(uVar13 << 4)) {
        if ((uVar13 >> 0x18 & 0xe) == 0) {
          if ((uVar13 >> 0x18 & 0xf) == 0) goto LAB_c07df6bc;
        }
        else {
          DAT_c080080c = DAT_c080080c | 0x20000;
        }
        DAT_c080080c = DAT_c080080c | 0x40000;
      }
LAB_c07df6bc:
      uVar13 = coprocessor_movefromRt(0xf,0,4,in_cr0,in_cr1);
      if ((4 < (uVar13 & 0xf)) && (-1 < (int)(uVar13 << 0x1c))) {
        DAT_c080080c = DAT_c080080c | 0x100000;
      }
      uVar13 = coprocessor_movefromRt(0xf,0,5,in_cr0,in_cr2);
      if (-1 < (int)(uVar13 << 0x18)) {
        if ((uVar13 >> 4 & 0xe) == 0) {
          if ((uVar13 >> 4 & 0xf) == 0) goto LAB_c07df6fc;
        }
        else {
          DAT_c0800810 = DAT_c0800810 | 2;
        }
        DAT_c0800810 = DAT_c0800810 | 1;
      }
LAB_c07df6fc:
      if (((uVar13 & 0xf00) != 0) && (-1 < (int)(uVar13 << 0x14))) {
        DAT_c0800810 = DAT_c0800810 | 4;
      }
      if (((uVar13 & 0xf000) != 0) && (-1 < (int)(uVar13 << 0x10))) {
        DAT_c0800810 = DAT_c0800810 | 8;
      }
      if ((-1 < (int)(uVar13 << 0xc)) && ((uVar13 >> 0x10 & 0xf) != 0)) {
        DAT_c0800810 = DAT_c0800810 | 0x10;
      }
    }
    if ((int)(DAT_c080080c << 0xd) < 0) {
      printk(&DAT_c0748944);
      ___udivsi3 = 0xf0f1fbb0;
      __udivsi3 = 0x46c04770;
      v7_coherent_user_range(__udivsi3,0xc052d5b0);
      __divsi3 = 0x46c04770;
      ___divsi3 = 0xf0f1fb90;
      v7_coherent_user_range(__divsi3,0xc052d6c8);
    }
    init_default_cache_policy(*(undefined4 *)(iVar2 + 8));
    uVar13 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
    if (((uVar13 & 0xff00fff0) == 0x4100b360) && ((uVar13 & 0x300000) == 0)) {
      DAT_c080080c = DAT_c080080c & 0xffff7fff;
    }
    else if ((uVar13 & 0xf0000) == 0xf0000) {
      uVar13 = coprocessor_movefromRt(0xf,0,3,in_cr0,in_cr2);
      if (((int)(uVar13 << 0x10) < 0) || ((uVar13 >> 0xc & 0xe) == 0)) {
        uVar13 = coprocessor_movefromRt(0xf,0,3,in_cr0,in_cr2);
        if (((uVar13 & 0xffff) >> 0xc == 1) && (-1 < (int)(uVar13 << 0x10))) {
          uVar13 = coprocessor_movefromRt(0xf,0,4,in_cr0,in_cr2);
          if ((-1 < (int)(uVar13 << 8)) && (2 < (uVar13 >> 0x14 & 0xf))) goto LAB_c07df7d8;
        }
      }
      else {
LAB_c07df7d8:
        DAT_c080080c = DAT_c080080c & 0xfffffffe;
      }
    }
  } while (DAT_c0800814 == 0);
  if (DAT_c0800814 < 8) {
    DAT_c0800818 = 1;
  }
  else {
    uVar12 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
    if ((DAT_c0800814 == 10) && (uVar12 == 0)) {
      iVar2 = 10;
      DAT_c0800818 = 0;
    }
    else if ((uVar12 & 0xe0000000) == 0x80000000) {
      if ((uVar12 & 0xc000) == 0x4000) {
        DAT_c0800818 = 10;
        iVar2 = 9;
      }
      else if ((uVar12 & 0xc000) == 0xc000) {
        DAT_c0800818 = 0x22;
        iVar2 = 9;
      }
      else {
        DAT_c0800818 = 2;
        iVar2 = 9;
      }
    }
    else if ((int)(uVar12 << 8) < 0) {
      DAT_c0800818 = 4;
      iVar2 = 8;
    }
    else {
      iVar2 = 8;
      DAT_c0800818 = 2;
    }
    if (-1 < (int)(DAT_c0800818 << 0x1a)) {
      if (iVar2 == 8) {
        uVar12 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
        uVar12 = uVar12 & 0x800;
      }
      else {
        if (iVar2 != 9) goto LAB_c07df8ba;
        coprocessor_moveto(0xf,2,0,1,in_cr0,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        uVar12 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
        iVar2 = 4 << (uVar12 & 7) + 2;
        uVar12 = (uint)(0x1000 < ((uVar12 & 0xfffffff) >> 0xd) * iVar2 + iVar2);
      }
      if (uVar12 != 0) {
        DAT_c0800818 = DAT_c0800818 | 0x10;
      }
    }
  }
LAB_c07df8ba:
  pcVar5 = "PIPT / VIPT nonaliasing";
  if ((DAT_c0800818 & 2) == 0) {
    pcVar5 = "unknown";
  }
  if ((int)(DAT_c0800818 << 0x1c) < 0) {
    pcVar6 = "VIVT ASID tagged";
  }
  else if ((int)(DAT_c0800818 << 0x1b) < 0) {
    pcVar6 = "VIPT aliasing";
  }
  else if ((int)(DAT_c0800818 << 0x1a) < 0) {
    pcVar6 = "PIPT";
  }
  else {
    pcVar6 = "VIPT nonaliasing";
    if ((DAT_c0800818 & 2) == 0) {
      pcVar6 = "unknown";
    }
  }
  printk(&DAT_c0748980,pcVar5,pcVar6);
  cpu_init();
  iVar2 = setup_machine_tags(DAT_c07f60b8,DAT_c080081c);
  _DAT_c0836158 = *(undefined4 *)(iVar2 + 4);
  DAT_c07f60ac = iVar2;
  dump_stack_set_arch_desc("%s");
  if (*(int *)(iVar2 + 0x20) != 2) {
    DAT_c0809138 = *(int *)(iVar2 + 0x20);
  }
  DAT_c0818d24 = &_etext;
  DAT_c0818d2c = &DAT_c0834e98;
  DAT_c0818d20 = firmware_entry;
  DAT_c0818d34 = 0xc084f4ec;
  strlcpy(&DAT_c07f60bc,&DAT_c07f5010,0x800);
  *param_1 = &DAT_c07f60bc;
  early_fixmap_init();
  early_ioremap_init();
  parse_early_param();
  early_paging_init(iVar2);
  setup_dma_zone(iVar2);
  adjust_lowmem_bounds();
  arm_memblock_init(iVar2);
  adjust_lowmem_bounds();
  early_ioremap_reset();
  paging_init(iVar2);
  DAT_c0804da4 = 0x41408000;
  DAT_c0804dc8 = 0x4184f4eb;
  DAT_c0804da8 = 0x417ddfff;
  DAT_c0804dc4 = 0x417fe000;
  for (piVar10 = (int *)&DAT_c0842b6c; piVar10 < &DAT_c0842b78; piVar10 = piVar10 + 3) {
    uVar12 = *piVar10 + 0xfffU & 0xfffff000;
    uVar13 = (*piVar10 + piVar10[1] & 0xfffff000U) - 1;
    if ((_DAT_c0836208 != 0 || _DAT_c083620c != 0) &&
       (iVar11 = uVar12 + _DAT_c0836208, iVar11 != -1)) {
      piVar3 = (int *)memblock_virt_alloc_try_nid(0x20,0,0,0,0xffffffff);
      *piVar3 = iVar11;
      iVar1 = _DAT_c083620c;
      iVar11 = _DAT_c0836208;
      piVar3[2] = (int)"System RAM (boot alias)";
      if (iVar11 == 0 && iVar1 == 0) {
        uVar7 = uVar13;
      }
      else {
        uVar7 = iVar11 + uVar13;
      }
      piVar3[1] = uVar7;
      piVar3[3] = -0x7ffffe00;
      request_resource(&DAT_c0807838);
    }
    puVar4 = (uint *)memblock_virt_alloc_try_nid(0x20,0,0,0,0xffffffff);
    puVar4[2] = (uint)"System RAM";
    puVar4[3] = 0x81000200;
    *puVar4 = uVar12;
    puVar4[1] = uVar13;
    request_resource(&DAT_c0807838,puVar4);
    if ((*puVar4 <= DAT_c0804da4) && (DAT_c0804da8 <= puVar4[1])) {
      request_resource(puVar4,&DAT_c0804da4);
    }
    if ((*puVar4 <= DAT_c0804dc4) && (DAT_c0804dc8 <= puVar4[1])) {
      request_resource(puVar4,&DAT_c0804dc4);
    }
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
    DAT_c0804d88 = *(undefined4 *)(iVar2 + 0x18);
    DAT_c0804d84 = *(int *)(iVar2 + 0x14);
    request_resource(&DAT_c0807838,&DAT_c0804d84);
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x1c) << 0x1f) < 0) {
    request_resource(&DAT_c0807858,&DAT_c0804de4);
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x1c) << 0x1e) < 0) {
    request_resource(&DAT_c0807858,&DAT_c0804e04);
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x1c) << 0x1d) < 0) {
    request_resource(&DAT_c0807858,&DAT_c0804e24);
  }
  if (*(int *)(iVar2 + 100) != 0) {
    _DAT_c0836114 = *(int *)(iVar2 + 100);
  }
  hyp_mode_check();
  DAT_c0804fe8 = *(undefined4 *)(iVar2 + 0x60);
  _DAT_c0848c28 = &DAT_c06eaf84;
  if (*(code **)(iVar2 + 0x4c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc07dfbac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x4c))();
  return;
}
