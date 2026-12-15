// 功能：显示 free_areas。
// 名称：show_free_areas
// 地址：0xc0467f90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_free_areas(uint param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_66 [7];
  byte abStack_5f [11];
  int aiStack_54 [12];

  iVar2 = first_online_pgdat();
  if (iVar2 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    do {
      if ((*(int *)(iVar2 + 0x30) != 0) &&
         (((param_1 & 1) == 0 || (iVar4 = skip_free_areas_node_part_0(0), iVar4 == 0)))) {
        iVar11 = iVar11 + **(int **)(iVar2 + 0x1c);
      }
      iVar2 = next_zone(iVar2);
    } while (iVar2 != 0);
  }
  uVar14 = _DAT_c0842418;
  uVar15 = _DAT_c0842454;
  printk("active_anon:%lu inactive_anon:%lu isolated_anon:%lu\n active_file:%lu inactive_file:%lu isolated_file:%lu\n unevictable:%lu dirty:%lu writeback:%lu unstable:%lu\n slab_reclaimable:%lu slab_unreclaimable:%lu\n mapped:%lu shmem:%lu pagetables:%lu bounce:%lu\n free:%lu free_pcp:%lu free_cma:%lu\n"
         ,_DAT_c08423b4,_DAT_c08423b0,_DAT_c08423c4,_DAT_c08423bc,_DAT_c08423b8,_DAT_c08423c8,
         _DAT_c08423c0,_DAT_c08423e8,_DAT_c08423ec,_DAT_c0842404,_DAT_c0842438,_DAT_c084243c,
         _DAT_c08423e0,_DAT_c08423f4,_DAT_c0842440,_DAT_c084244c,_DAT_c0842418,iVar11,_DAT_c0842454)
  ;
  for (iVar2 = first_online_pgdat(); iVar2 != 0; iVar2 = next_online_pgdat(iVar2)) {
    if (*(int *)(iVar2 + 0x60c) < 0x10) {
      puVar5 = &DAT_c075223c;
    }
    else {
      puVar5 = &DAT_c0759074;
    }
    printk("Node %d active_anon:%lukB inactive_anon:%lukB active_file:%lukB inactive_file:%lukB unevictable:%lukB isolated(anon):%lukB isolated(file):%lukB mapped:%lukB dirty:%lukB writeback:%lukB shmem:%lukB writeback_tmp:%lukB unstable:%lukB pages_scanned:%lu all_unreclaimable? %s\n"
           ,*(undefined4 *)(iVar2 + 0x5ec),_DAT_c08423b4 << 2,_DAT_c08423b0 << 2,_DAT_c08423bc << 2,
           _DAT_c08423b8 << 2,_DAT_c08423c0 << 2,_DAT_c08423c4 << 2,_DAT_c08423c8 << 2,
           _DAT_c08423e0 << 2,_DAT_c08423e8 << 2,_DAT_c08423ec << 2,_DAT_c08423f4 << 2,
           _DAT_c08423f0 << 2,_DAT_c0842404 << 2,_DAT_c08423cc,puVar5,uVar14,iVar11,uVar15);
  }
  piVar3 = (int *)first_online_pgdat();
  do {
    if (piVar3 == (int *)0x0) {
      for (iVar2 = first_online_pgdat(); iVar2 != 0; iVar2 = next_zone(iVar2)) {
        if ((*(int *)(iVar2 + 0x30) != 0) &&
           ((-1 < (int)(param_1 << 0x1f) || (iVar11 = skip_free_areas_node_part_0(0), iVar11 == 0)))
           ) {
          printk(&DAT_c07525f0,*(undefined4 *)(iVar2 + 0x34));
          disableIRQinterrupts();
          iVar11 = 0;
          piVar6 = (int *)(iVar2 + 0x40);
          uVar8 = 0;
          pbVar7 = abStack_5f;
          piVar3 = aiStack_54;
          do {
            iVar4 = piVar6[0xc];
            uVar12 = 0;
            *pbVar7 = 0;
            *piVar3 = iVar4;
            piVar13 = piVar6;
            do {
              if (piVar13 != (int *)*piVar13) {
                *pbVar7 = *pbVar7 | (byte)(1 << (uVar12 & 0xff));
              }
              uVar12 = uVar12 + 1;
              piVar13 = piVar13 + 2;
            } while (uVar12 != 6);
            uVar12 = uVar8 & 0xff;
            uVar8 = uVar8 + 1;
            iVar11 = iVar11 + (iVar4 << uVar12);
            piVar6 = piVar6 + 0xd;
            pbVar7 = pbVar7 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar8 != 0xb);
          uVar8 = 0;
          piVar3 = aiStack_54;
          do {
            iVar4 = *piVar3;
            printk(&DAT_c07525f8,iVar4,4 << (uVar8 & 0xff));
            if (iVar4 != 0) {
              bVar1 = abStack_5f[uVar8];
              uVar12 = 0;
              puVar9 = auStack_66;
              do {
                puVar10 = puVar9;
                if (((int)(uint)bVar1 >> (uVar12 & 0xff)) << 0x1f < 0) {
                  puVar10 = puVar9 + 1;
                  *puVar9 = (&DAT_c06d15b0)[uVar12];
                }
                uVar12 = uVar12 + 1;
                puVar9 = puVar10;
              } while (uVar12 != 6);
              *puVar10 = 0;
              printk(&DAT_c0752608,auStack_66);
            }
            uVar8 = uVar8 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar8 != 0xb);
          printk(&DAT_c0752610,iVar11 * 4);
        }
      }
      printk("%ld total pagecache pages\n",_DAT_c08423e4);
      show_swap_cache_info();
      return;
    }
    iVar2 = piVar3[0xc];
    if (iVar2 != 0) {
      if ((int)(param_1 << 0x1f) < 0) {
        iVar2 = skip_free_areas_node_part_0(0);
        if (iVar2 != 0) goto LAB_c046814e;
        iVar2 = piVar3[0xc];
      }
      printk(&DAT_c0752478,piVar3[0xd],piVar3[0xa8] << 2,*piVar3 << 2,piVar3[1] << 2,piVar3[2] << 2,
             piVar3[0xaa] << 2,piVar3[0xa9] << 2,piVar3[0xac] << 2,piVar3[0xab] << 2,
             piVar3[0xad] << 2,piVar3[0xae] << 2,iVar2 << 2,piVar3[10] << 2,piVar3[0xaf] << 2,
             piVar3[0xb0] << 2,piVar3[0xb1] << 2,piVar3[0xb3],piVar3[0xb2] << 2,piVar3[0xb5] << 2,
             *(int *)piVar3[7] << 2,*(int *)piVar3[7] << 2,piVar3[0xb7] << 2);
      printk("lowmem_reserve[]:");
      printk(&DAT_c07525e8,piVar3[4]);
      printk(&DAT_c07525e8,piVar3[5]);
      printk(&DAT_c07495f4);
    }
LAB_c046814e:
    piVar3 = (int *)next_zone(piVar3);
  } while( true );
}
