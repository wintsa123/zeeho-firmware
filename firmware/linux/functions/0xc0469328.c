// 功能：写入 cache_pages。
// 名称：write_cache_pages
// 地址：0xc0469328
// 组件：Linux
// 反编译器：Ghidra 12.2

uint write_cache_pages(int *param_1,int *param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [15];

  bVar2 = *(byte *)(param_2 + 7);
  iStack_68 = 0;
  uStack_64 = 0;
  if ((int)((uint)bVar2 << 0x1b) < 0) {
    uStack_6c = param_1[10];
    uVar13 = 0xffffffff;
    bVar4 = false;
  }
  else {
    uVar13 = (uint)param_2[4] >> 0xc | param_2[5] << 0x14;
    bVar4 = (param_2[5] == 0x7fffffff && param_2[4] == 0xffffffff) &&
            (param_2[2] == 0 && param_2[3] == 0);
    uStack_6c = (uint)param_2[2] >> 0xc | param_2[3] << 0x14;
  }
  if ((param_2[6] == 1) || (uStack_7c = bVar2 & 4, (bVar2 & 4) != 0)) {
    uStack_7c = 2;
    tag_pages_for_writeback(param_1,uStack_6c,uVar13);
  }
  uVar9 = uStack_6c;
  if (uVar13 < uStack_6c) {
    uStack_78 = *(byte *)(param_2 + 7) & 0x10;
    if ((*(byte *)(param_2 + 7) & 0x10) == 0) goto LAB_c0469542;
    uStack_78 = 0;
  }
  else {
    uStack_78 = 0;
    do {
      uVar8 = uVar13 - uStack_6c;
      if (0xc < uVar8) {
        uVar8 = 0xd;
      }
      iVar6 = pagevec_lookup_tag(&iStack_68,param_1,&uStack_6c,uStack_7c,uVar8 + 1);
      if (iVar6 == 0) {
        if (-1 < (int)((uint)*(byte *)(param_2 + 7) << 0x1b)) goto LAB_c0469542;
        goto LAB_c046956a;
      }
      if (0 < iVar6) {
        puVar12 = &uStack_64;
        iVar14 = 0;
LAB_c04693b0:
        do {
          puVar12 = puVar12 + 1;
          puVar11 = (uint *)*puVar12;
          uVar8 = puVar11[2];
          if (uVar13 < uVar8) {
LAB_c0469448:
            if (iStack_68 != 0) {
              bVar3 = false;
              bVar5 = true;
              goto LAB_c0469454;
            }
            _cond_resched();
            if ((*(byte *)(param_2 + 7) & 0x10) != 0) goto LAB_c046947c;
            goto LAB_c0469542;
          }
          if ((int)(puVar11[5] << 0x1f) < 0) {
            puVar10 = (uint *)(puVar11[5] - 1);
          }
          else {
            puVar10 = puVar11;
          }
          disableIRQinterrupts();
          uVar9 = *puVar10;
          *puVar10 = uVar9 | 1;
          if ((int)(uVar9 << 0x1f) < 0) {
            __lock_page(puVar11);
          }
          uVar9 = uVar8;
          if ((int *)puVar11[1] == param_1) {
            if ((int)(puVar11[5] << 0x1f) < 0) {
              puVar10 = (uint *)(puVar11[5] - 1);
            }
            else {
              puVar10 = puVar11;
            }
            if ((int)(*puVar10 << 0x1b) < 0) {
              if ((int)(*puVar11 << 0x12) < 0) {
                if (param_2[6] == 0) goto LAB_c0469498;
                if (-1 < (int)(*puVar11 << 0x12)) goto LAB_c0469408;
                wait_on_page_bit(puVar11,0xd);
                uVar8 = *puVar11;
              }
              else {
LAB_c0469408:
                uVar8 = *puVar11;
              }
              if ((int)(uVar8 << 0x12) < 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc04694cc);
                (*pcVar1)();
              }
              iVar7 = clear_page_dirty_for_io(puVar11);
              if (iVar7 != 0) {
                if ((*param_1 != 0) && (*(int *)(*param_1 + 0x1c) == DAT_c08009fc)) {
                  I_BDEV();
                  blk_get_backing_dev_info();
                }
                uVar8 = (*param_3)(puVar11,param_2,param_4);
                if (uVar8 != 0) {
                  if (uVar8 == 0x80000) {
                    unlock_page(puVar11);
                    uVar8 = 0;
                  }
                  else if (param_2[6] != 1) {
                    uVar9 = puVar11[2] + 1;
                    uStack_78 = uVar8;
                    goto LAB_c0469448;
                  }
                  if (uStack_78 == 0) {
                    uStack_78 = uVar8;
                  }
                }
                iVar7 = *param_2;
                *param_2 = iVar7 + -1;
                if ((iVar7 + -1 < 1) && (param_2[6] == 0)) {
                  goto LAB_c0469448;
                }
                iVar14 = iVar14 + 1;
                if (iVar6 == iVar14) break;
                goto LAB_c04693b0;
              }
            }
          }
LAB_c0469498:
          iVar14 = iVar14 + 1;
          unlock_page(puVar11);
        } while (iVar6 != iVar14);
      }
      bVar3 = true;
      bVar5 = false;
      if (iStack_68 != 0) {
        bVar3 = true;
        bVar5 = false;
LAB_c0469454:
        __pagevec_release(&iStack_68);
      }
      _cond_resched();
      if (uVar13 < uStack_6c) {
        bVar3 = false;
      }
    } while (bVar3);
    if (-1 < (int)((uint)*(byte *)(param_2 + 7) << 0x1b)) {
LAB_c0469542:
      if (!bVar4) {
        return uStack_78;
      }
      if (*param_2 < 1) {
        return uStack_78;
      }
      goto LAB_c046947c;
    }
    if (bVar5) goto LAB_c046947c;
  }
LAB_c046956a:
  uVar9 = 0;
LAB_c046947c:
  param_1[10] = uVar9;
  return uStack_78;
}
