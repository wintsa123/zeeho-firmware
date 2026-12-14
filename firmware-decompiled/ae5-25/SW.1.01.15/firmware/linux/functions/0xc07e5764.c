// 功能：建立每 CPU 第一块存储区：校验 pcpu_alloc_info 的组数/单元尺寸/dyn_size 与 unit_map 合法性，计算槽位和页占用，初始化首个 chunk 并插入空闲槽链表，最后打印分配信息。
// 名称：pcpu_setup_first_chunk
// 地址：0xc07e5764
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pcpu_setup_first_chunk(int *param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  size_t sVar12;
  uint uVar13;
  int iVar14;
  void *__s;
  uint uVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  int iStack_3c;

  if (param_1[7] < 1) {
    pcVar9 = "ai->nr_groups <= 0";
  }
  else if (param_2 == 0) {
    pcVar9 = "!base_addr";
  }
  else if ((param_2 & 0xfff) == 0) {
    uVar15 = param_1[2];
    uVar3 = param_1[3];
    if (uVar3 < uVar15 + *param_1 + param_1[1]) {
      pcVar9 = "ai->unit_size < size_sum";
    }
    else if ((uVar3 & 0xfff) == 0) {
      if (uVar3 < 0x8000) {
        pcVar9 = "ai->unit_size < PCPU_MIN_UNIT_SIZE";
      }
      else if (uVar15 < 0x3000) {
        pcVar9 = "ai->dyn_size < PERCPU_DYNAMIC_EARLY_SIZE";
      }
      else if (param_1[7] == 1) {
        uVar13 = param_1[8] * uVar3 >> 0xc;
        uVar3 = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
        if (uVar13 < uVar3) {
          printk(&DAT_c07537a4,uVar3 - uVar13);
        }
        iVar4 = memblock_virt_alloc_try_nid(param_1[7] << 2,0,0,0,0xffffffff);
        iVar5 = memblock_virt_alloc_try_nid(param_1[7] << 2,0,0,0,0xffffffff);
        piVar6 = (int *)memblock_virt_alloc_try_nid(4,0,0,0,0xffffffff);
        piVar7 = (int *)memblock_virt_alloc_try_nid(4,0,0,0,0xffffffff);
        iVar14 = 1;
        iVar18 = 1;
        *piVar6 = -1;
        DAT_c0800948 = 1;
        DAT_c080094c = 1;
        bVar2 = false;
        bVar16 = false;
        iStack_3c = 0;
        piVar10 = param_1;
        for (iVar17 = 0; iVar17 < param_1[7]; iVar17 = iVar17 + 1) {
          *(int *)(iVar4 + iVar17 * 4) = piVar10[9];
          *(int *)(iVar5 + iVar17 * 4) = param_1[3] * piVar10[8];
          for (iVar11 = 0; iVar11 < piVar10[8]; iVar11 = iVar11 + 1) {
            iVar8 = *(int *)(piVar10[10] + iVar11 * 4);
            if (iVar8 != 1) {
              if (iVar8 != 0) {
                if (bVar2) {
                  DAT_c0800948 = iVar18;
                }
                if (bVar16) {
                  DAT_c080094c = iVar14;
                }
                pcVar9 = "cpu >= nr_cpu_ids";
                goto LAB_c07e5794;
              }
              if (*piVar6 != -1) {
                if (bVar2) {
                  DAT_c0800948 = iVar18;
                }
                if (bVar16) {
                  DAT_c080094c = iVar14;
                }
                pcVar9 = "unit_map[cpu] != UINT_MAX";
                goto LAB_c07e5794;
              }
              *piVar6 = iStack_3c + iVar11;
              if (iVar18 == 1) {
                bVar2 = true;
              }
              *piVar7 = param_1[3] * iVar11 + piVar10[9];
              if (iVar14 != 0) {
                bVar16 = true;
                iVar14 = 0;
              }
              iVar18 = iVar14;
            }
          }
          piVar10 = piVar10 + 3;
          iStack_3c = iStack_3c + iVar11;
        }
        if (bVar2) {
          DAT_c0800948 = iVar18;
        }
        if (bVar16) {
          DAT_c080094c = iVar14;
        }
        if (*piVar6 != -1) {
          pcpu_dump_alloc_info(&DAT_c0753818,param_1);
          DAT_c0800944 = (uint)param_1[3] >> 0xc;
          DAT_c0800928 = DAT_c0800944 << 0xc;
          DAT_c0800938 = ((DAT_c0800944 + 0x1f >> 5) + 0xe) * 4;
          DAT_c0800934 = iVar5;
          DAT_c080093c = iVar4;
          DAT_c0800940 = piVar7;
          iVar14 = __pcpu_size_to_slot();
          DAT_c080092c = iVar14 + 2;
          iVar18 = memblock_virt_alloc_try_nid(DAT_c080092c * 8,0,0,0,0xffffffff);
          iVar14 = DAT_c080092c;
          DAT_c0800930 = iVar18;
          for (iVar4 = 0; iVar4 < iVar14; iVar4 = iVar4 + 1) {
            *(int *)iVar18 = iVar18;
            *(int *)(iVar18 + 4) = iVar18;
            iVar18 = iVar18 + 8;
          }
          iVar14 = memblock_virt_alloc_try_nid(DAT_c0800938,0,0,0,0xffffffff);
          uVar3 = DAT_c0800944;
          uVar13 = DAT_c0800944 + 0x1f >> 5;
          sVar12 = (uVar13 - 1) * 4;
          *(int *)iVar14 = iVar14;
          *(undefined4 **)(iVar14 + 0x1c) = &DAT_c07fb190;
          *(int *)(iVar14 + 4) = iVar14;
          *(undefined4 *)(iVar14 + 0x18) = 0x80;
          *(uint *)(iVar14 + 0x10) = param_2;
          *(undefined1 *)(iVar14 + 0x30) = 1;
          __s = (void *)(iVar14 + 0x38);
          *(int *)(iVar14 + 0x20) = iVar14 + 0x20;
          *(int *)(iVar14 + 0x24) = iVar14 + 0x20;
          if (sVar12 != 0) {
            __s = mmioset(__s,0xff,sVar12);
          }
          *(uint *)((int)__s + (uVar13 + 0x3fffffff) * 4) = 0xffffffff >> (-uVar3 & 0x1f);
          *(uint *)(iVar14 + 0x34) = uVar3;
          if (param_1[1] == 0) {
            *(uint *)(iVar14 + 8) = uVar15;
            uVar15 = 0;
          }
          else {
            *(int *)(iVar14 + 8) = param_1[1];
            _DAT_c0842484 = *param_1 + param_1[1];
            _DAT_c0842474 = iVar14;
          }
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 8);
          **(undefined4 **)(iVar14 + 0x1c) = 1;
          *(int *)(*(int *)(iVar14 + 0x1c) + 4) = *param_1;
          *(undefined4 *)(iVar14 + 0x14) = 1;
          if (*(int *)(iVar14 + 8) != 0) {
            iVar18 = *param_1;
            *(undefined4 *)(iVar14 + 0x14) = 2;
            *(int *)(*(int *)(iVar14 + 0x1c) + 8) = *(int *)(iVar14 + 8) + iVar18;
          }
          *(uint *)(*(int *)(iVar14 + 0x1c) + *(int *)(iVar14 + 0x14) * 4) =
               *(uint *)(*(int *)(iVar14 + 0x1c) + *(int *)(iVar14 + 0x14) * 4) | 1;
          if (uVar15 != 0) {
            iVar18 = memblock_virt_alloc_try_nid(DAT_c0800938,0,0,0,0xffffffff);
            uVar3 = DAT_c0800944;
            uVar13 = DAT_c0800944 + 0x1f >> 5;
            *(int *)iVar18 = iVar18;
            *(int *)(iVar18 + 4) = iVar18;
            *(undefined4 **)(iVar18 + 0x1c) = &DAT_c07fb390;
            *(undefined4 *)(iVar18 + 0x18) = 0x80;
            sVar12 = (uVar13 - 1) * 4;
            *(uint *)(iVar18 + 0x10) = param_2;
            *(undefined1 *)(iVar18 + 0x30) = 1;
            *(int *)(iVar18 + 0x20) = iVar18 + 0x20;
            *(int *)(iVar18 + 0x24) = iVar18 + 0x20;
            if (sVar12 != 0) {
              mmioset((void *)(iVar18 + 0x38),0xff,sVar12);
            }
            if (iVar18 != 0) {
              iVar14 = iVar18;
            }
            *(uint *)(iVar18 + 0x38 + (uVar13 + 0x3fffffff) * 4) = 0xffffffff >> (-uVar3 & 0x1f);
            *(uint *)(iVar18 + 8) = uVar15;
            *(uint *)(iVar18 + 0xc) = uVar15;
            *(uint *)(iVar18 + 0x34) = uVar3;
            iVar4 = _DAT_c0842484;
            **(undefined4 **)(iVar18 + 0x1c) = 1;
            *(int *)(*(int *)(iVar18 + 0x1c) + 4) = iVar4;
            *(uint *)(*(int *)(iVar18 + 0x1c) + 8) = iVar4 + *(int *)(iVar18 + 8) | 1;
            *(undefined4 *)(iVar18 + 0x14) = 2;
          }
          _DAT_c0842480 = iVar14;
          iVar18 = pcpu_count_occupied_pages(iVar14,1);
          _DAT_c0842478 = _DAT_c0842478 + iVar18;
          pcpu_chunk_relocate(iVar14,0xffffffff);
          DAT_c0800950 = param_2;
          return 0;
        }
        pcVar9 = "unit_map[cpu] == UINT_MAX";
      }
      else {
        printk(&DAT_c0753758);
        pcVar9 = "pcpu_verify_alloc_info(ai) < 0";
      }
    }
    else {
      pcVar9 = "offset_in_page(ai->unit_size)";
    }
  }
  else {
    pcVar9 = "offset_in_page(base_addr)";
  }
LAB_c07e5794:
  printk(&DAT_c075365c,pcVar9);
  printk(&DAT_c0753680,1,&DAT_c0800828);
  pcpu_dump_alloc_info(&DAT_c0748bb8,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e57c0);
  (*pcVar1)();
}
