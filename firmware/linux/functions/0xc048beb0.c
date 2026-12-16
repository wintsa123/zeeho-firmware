// 功能：把页从一个页缓存映射迁移到新页：校验旧页的 mapping/索引并查 radix tree 槽位，锁住页缓冲后更新页的 mapping、index、计数与换出状态，必要时重排 radix tree，失败返回 -EAGAIN 供上层回滚。
// 名称：migrate_page_move_mapping
// 地址：0xc048beb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong migrate_page_move_mapping
                   (int *param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;

  uVar12 = param_6 + 1;
  if (param_1 == (int *)0x0) {
    if ((int)(param_3[5] << 0x1f) < 0) {
      puVar6 = (uint *)(param_3[5] - 1);
    }
    else {
      puVar6 = param_3;
    }
    if (uVar12 == puVar6[4]) {
      param_2[2] = param_3[2];
      param_2[1] = param_3[1];
      if ((int)(param_3[5] << 0x1f) < 0) {
        param_3 = (uint *)(param_3[5] - 1);
      }
      puVar6 = (uint *)(*param_3 << 0xd);
      uVar12 = (*param_3 & 0x7ffff) >> 0x12;
      if ((int)puVar6 < 0) {
        if ((int)(param_2[5] << 0x1f) < 0) {
          param_2 = (uint *)(param_2[5] - 1);
        }
        *param_2 = *param_2 | 0x40000;
        return ZEXT48(puVar6) << 0x20;
      }
    }
    else {
      uVar12 = 0xfffffff5;
      puVar6 = param_2;
    }
  }
  else {
    iVar4 = (int)*param_3 >> 0x1f;
    iVar5 = (int)*param_2 >> 0x1f;
    puVar11 = (uint *)(iVar4 * -0x2e0);
    disableIRQinterrupts();
    if ((int)(*param_3 << 0x10) < 0) {
      uVar10 = __page_file_index(param_3,*param_3);
    }
    else {
      uVar10 = param_3[2];
    }
    puVar6 = (uint *)radix_tree_lookup_slot(param_1 + 1,uVar10);
    if ((*param_3 & 0x1800) != 0) {
      uVar12 = param_6 + 2;
    }
    uVar10 = uVar12 + 1;
    if ((param_3[5] & 1) == 0) {
      puVar9 = param_3;
    }
    else {
      puVar9 = (uint *)(param_3[5] - 1);
    }
    if ((uVar10 == puVar9[4]) && (param_3 == (uint *)*puVar6)) {
      puVar9 = param_3 + 4;
      HintPreloadData(puVar9);
      do {
        ExclusiveAccess(puVar9);
        uVar14 = *puVar9;
        bVar3 = false;
        if (uVar14 == uVar10) {
          bVar2 = (bool)hasExclusiveAccess(puVar9);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *puVar9 = 0;
          }
        }
      } while (bVar3);
      if (uVar10 == uVar14) {
        if ((param_5 != 0 || param_4 == 0) ||
           (iVar7 = buffer_migrate_lock_buffers_part_0(param_4), iVar7 != 0)) {
          param_2[2] = param_3[2];
          param_2[1] = param_3[1];
          if ((int)(param_3[5] << 0x1f) < 0) {
            puVar9 = (uint *)(param_3[5] - 1);
          }
          else {
            puVar9 = param_3;
          }
          if ((int)(*puVar9 << 0xd) < 0) {
            if ((int)(param_2[5] << 0x1f) < 0) {
              puVar9 = (uint *)(param_2[5] - 1);
            }
            else {
              puVar9 = param_2;
            }
            *puVar9 = *puVar9 | 0x40000;
          }
          if ((int)(param_2[5] << 0x1f) < 0) {
            puVar9 = (uint *)(param_2[5] - 1);
          }
          else {
            puVar9 = param_2;
          }
          puVar9 = puVar9 + 4;
          HintPreloadData(puVar9);
          do {
            ExclusiveAccess(puVar9);
            bVar3 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar3);
          *puVar9 = *puVar9 + 1;
          if ((int)(*param_3 << 0x10) < 0) {
            disableIRQinterrupts();
            *param_2 = *param_2 | 0x8000;
            param_2[7] = param_3[7];
          }
          if ((int)(param_3[5] << 0x1f) < 0) {
            puVar9 = (uint *)(param_3[5] - 1);
          }
          else {
            puVar9 = param_3;
          }
          uVar10 = *puVar9;
          if ((int)(uVar10 << 0x1b) < 0) {
            if ((int)(param_3[5] << 0x1f) < 0) {
              puVar9 = (uint *)(param_3[5] - 1);
            }
            else {
              puVar9 = param_3;
            }
            disableIRQinterrupts();
            *puVar9 = *puVar9 & 0xffffffef;
            if ((int)(param_2[5] << 0x1f) < 0) {
              puVar9 = (uint *)(param_2[5] - 1);
            }
            else {
              puVar9 = param_2;
            }
            disableIRQinterrupts();
            *puVar9 = *puVar9 | 0x10;
          }
          if (((uint)param_2 & 3) == 1) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc048c2de);
            (*pcVar1)();
          }
          *puVar6 = (uint)param_2;
          param_3[4] = uVar12;
          puVar6 = puVar11;
          if (puVar11 != (uint *)(iVar5 * -0x2e0)) {
            piVar13 = (int *)((&DAT_c0833ed0)[iVar4 * -0xb8] + 0x6a4);
            HintPreloadData(piVar13);
            do {
              ExclusiveAccess(piVar13);
              bVar3 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar3);
            *piVar13 = *piVar13 + -1;
            HintPreloadData(0xc08423e4);
            do {
              ExclusiveAccess(0xc08423e4);
              bVar3 = (bool)hasExclusiveAccess(0xc08423e4);
            } while (!bVar3);
            piVar13 = (int *)((&DAT_c0833ed0)[iVar5 * -0xb8] + 0x6a4);
            HintPreloadData(piVar13);
            do {
              ExclusiveAccess(piVar13);
              bVar3 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar3);
            _DAT_c08423e4 = _DAT_c08423e4 + -1;
            *piVar13 = *piVar13 + 1;
            HintPreloadData(0xc08423e4);
            do {
              ExclusiveAccess(0xc08423e4);
              iVar7 = _DAT_c08423e4 + 1;
              bVar3 = (bool)hasExclusiveAccess(0xc08423e4);
            } while (!bVar3);
            if ((int)(param_3[5] << 0x1f) < 0) {
              puVar6 = (uint *)(param_3[5] - 1);
            }
            else {
              puVar6 = param_3;
            }
            puVar6 = (uint *)*puVar6;
            _DAT_c08423e4 = iVar7;
            if (((int)puVar6 << 0xd < 0) && (puVar6 = (uint *)(*param_3 << 0x10), -1 < (int)puVar6))
            {
              piVar13 = (int *)((&DAT_c0833ed0)[iVar4 * -0xb8] + 0x6b4);
              HintPreloadData(piVar13);
              do {
                ExclusiveAccess(piVar13);
                bVar3 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar3);
              *piVar13 = *piVar13 + -1;
              puVar6 = (uint *)&DAT_c08423f4;
              HintPreloadData(0xc08423f4);
              do {
                ExclusiveAccess(0xc08423f4);
                bVar3 = (bool)hasExclusiveAccess(0xc08423f4);
              } while (!bVar3);
              piVar13 = (int *)((&DAT_c0833ed0)[iVar5 * -0xb8] + 0x6b4);
              HintPreloadData(piVar13);
              do {
                ExclusiveAccess(piVar13);
                bVar3 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar3);
              _DAT_c08423f4 = _DAT_c08423f4 + -1;
              *piVar13 = *piVar13 + 1;
              HintPreloadData(0xc08423f4);
              do {
                ExclusiveAccess(0xc08423f4);
                bVar3 = (bool)hasExclusiveAccess(0xc08423f4);
              } while (!bVar3);
              _DAT_c08423f4 = _DAT_c08423f4 + 1;
            }
            if ((int)(uVar10 << 0x1b) < 0) {
              if (*param_1 == 0) {
                puVar8 = &DAT_c0818a00;
              }
              else {
                iVar7 = *(int *)(*param_1 + 0x1c);
                if (iVar7 == DAT_c08009fc) {
                  I_BDEV();
                  puVar8 = (undefined *)blk_get_backing_dev_info();
                }
                else {
                  puVar8 = *(undefined **)(iVar7 + 0x70);
                }
              }
              puVar6 = *(uint **)(puVar8 + 0xc);
              if (-1 < (int)puVar6 << 0x1f) {
                piVar13 = (int *)((&DAT_c0833ed0)[iVar4 * -0xb8] + 0x6a8);
                HintPreloadData(piVar13);
                do {
                  ExclusiveAccess(piVar13);
                  bVar3 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar3);
                *piVar13 = *piVar13 + -1;
                HintPreloadData(0xc08423e8);
                do {
                  ExclusiveAccess(0xc08423e8);
                  bVar3 = (bool)hasExclusiveAccess(0xc08423e8);
                } while (!bVar3);
                puVar11 = puVar11 + -0xfdf2fa4;
                HintPreloadData(puVar11);
                do {
                  ExclusiveAccess(puVar11);
                  bVar3 = (bool)hasExclusiveAccess(puVar11);
                } while (!bVar3);
                _DAT_c08423e8 = _DAT_c08423e8 + -1;
                *puVar11 = *puVar11 - 1;
                puVar6 = (uint *)&DAT_c0842418;
                HintPreloadData(0xc0842430);
                do {
                  ExclusiveAccess(0xc0842430);
                  bVar3 = (bool)hasExclusiveAccess(0xc0842430);
                } while (!bVar3);
                piVar13 = (int *)((&DAT_c0833ed0)[iVar5 * -0xb8] + 0x6a8);
                HintPreloadData(piVar13);
                do {
                  ExclusiveAccess(piVar13);
                  bVar3 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar3);
                _DAT_c0842430 = _DAT_c0842430 + -1;
                *piVar13 = *piVar13 + 1;
                HintPreloadData(0xc08423e8);
                do {
                  ExclusiveAccess(0xc08423e8);
                  bVar3 = (bool)hasExclusiveAccess(0xc08423e8);
                } while (!bVar3);
                puVar11 = (uint *)(iVar5 * -0x2e0) + -0xfdf2fa4;
                HintPreloadData(puVar11);
                do {
                  ExclusiveAccess(puVar11);
                  bVar3 = (bool)hasExclusiveAccess(puVar11);
                } while (!bVar3);
                _DAT_c08423e8 = _DAT_c08423e8 + 1;
                *puVar11 = *puVar11 + 1;
                HintPreloadData(0xc0842430);
                do {
                  ExclusiveAccess(0xc0842430);
                  bVar3 = (bool)hasExclusiveAccess(0xc0842430);
                } while (!bVar3);
                _DAT_c0842430 = _DAT_c0842430 + 1;
              }
            }
          }
          enableIRQinterrupts();
          uVar12 = 0;
          goto LAB_c048c226;
        }
        param_3[4] = uVar10;
      }
    }
    enableIRQinterrupts();
    uVar12 = 0xfffffff5;
  }
LAB_c048c226:
  return CONCAT44(puVar6,uVar12);
}
