// 功能：设置 PG_writeback 并返回旧状态，同时维护 swap cache/radix 写回标签、inode 写回标记及块设备统计。
// 名称：__test_set_page_writeback
// 地址：0xc0469694
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __test_set_page_writeback(uint *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined *puVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte in_Q;

  piVar2 = (int *)page_mapping();
  if ((piVar2 == (int *)0x0) || (piVar2[0xc] << 0x1a < 0)) {
    disableIRQinterrupts();
    uVar5 = *param_1;
    *param_1 = uVar5 | 0x2000;
    uVar5 = (uVar5 & 0x3fff) >> 0xd;
  }
  else {
    iVar7 = *piVar2;
    cVar9 = '\x01';
    cVar10 = '\0';
    if (iVar7 == 0) {
      puVar8 = &DAT_c0818a00;
      cVar12 = '\x01';
      cVar11 = '\0';
    }
    else {
      uVar5 = *(uint *)(iVar7 + 0x1c);
      cVar9 = DAT_c08009fc <= uVar5;
      cVar10 = SBORROW4(uVar5,DAT_c08009fc);
      cVar11 = (int)(uVar5 - DAT_c08009fc) < 0;
      cVar12 = uVar5 == DAT_c08009fc;
      if ((bool)cVar12) {
        I_BDEV(iVar7);
        puVar8 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar8 = *(undefined **)(uVar5 + 0x70);
      }
    }
    disableIRQinterrupts();
    disableIRQinterrupts();
    uVar5 = *param_1;
    *param_1 = uVar5 | 0x2000;
    if ((uVar5 & 0x2000) == 0) {
      uVar5 = 0;
      iVar3 = radix_tree_tagged(piVar2 + 1,1,
                                (uint)(byte)(cVar11 << 4 | cVar12 << 3 | cVar9 << 2 | cVar10 << 1 |
                                            in_Q) << 0x1b);
      if ((int)(*param_1 << 0x10) < 0) {
        uVar4 = __page_file_index(param_1,*param_1);
      }
      else {
        uVar4 = param_1[2];
      }
      radix_tree_tag_set(piVar2 + 1,uVar4,1);
      if ((*(uint *)(puVar8 + 0xc) & 6) == 0) {
        if (iVar7 == 0) {
          puVar8 = &DAT_c0818a00;
        }
        else if (*(uint *)(iVar7 + 0x1c) == DAT_c08009fc) {
          I_BDEV(iVar7);
          puVar8 = (undefined *)blk_get_backing_dev_info();
        }
        else {
          puVar8 = *(undefined **)(*(uint *)(iVar7 + 0x1c) + 0x70);
        }
        uVar4 = *(uint *)(puVar8 + 0x68);
        *(uint *)(puVar8 + 0x68) = uVar4 + 1;
        *(uint *)(puVar8 + 0x6c) = *(int *)(puVar8 + 0x6c) + (uint)(0xfffffffe < uVar4);
      }
      if (*piVar2 != 0 && iVar3 == 0) {
        sb_mark_inode_writeback();
      }
    }
    else {
      uVar5 = 1;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar6 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar6 = param_1;
    }
    iVar7 = *puVar6 << 0x1b;
    if (-1 < iVar7) {
      if ((int)(*param_1 << 0x10) < 0) {
        uVar4 = __page_file_index(param_1,iVar7);
      }
      else {
        uVar4 = param_1[2];
      }
      radix_tree_tag_clear(piVar2 + 1,uVar4,0);
      iVar7 = extraout_r1;
    }
    if (param_2 == 0) {
      if ((int)(*param_1 << 0x10) < 0) {
        uVar4 = __page_file_index(param_1,iVar7);
      }
      else {
        uVar4 = param_1[2];
      }
      radix_tree_tag_clear(piVar2 + 1,uVar4,2);
    }
  }
  if (uVar5 == 0) {
    HintPreloadData(0xc0834564);
    do {
      ExclusiveAccess(0xc0834564);
      bVar1 = (bool)hasExclusiveAccess(0xc0834564);
    } while (!bVar1);
    HintPreloadData(0xc08423ec);
    do {
      ExclusiveAccess(0xc08423ec);
      bVar1 = (bool)hasExclusiveAccess(0xc08423ec);
    } while (!bVar1);
    piVar2 = (int *)(&DAT_c0834170 + ((int)*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    DAT_c0834564 = DAT_c0834564 + 1;
    _DAT_c08423ec = _DAT_c08423ec + 1;
    *piVar2 = *piVar2 + 1;
    HintPreloadData(0xc0842430);
    do {
      ExclusiveAccess(0xc0842430);
      bVar1 = (bool)hasExclusiveAccess(0xc0842430);
    } while (!bVar1);
    _DAT_c0842430 = _DAT_c0842430 + 1;
  }
  return uVar5;
}
