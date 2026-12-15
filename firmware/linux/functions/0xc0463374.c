// 功能：通用文件读迭代器：处理 O_DIRECT 分支与 buffered 分支；buffered 路径 touch_atime、调用 page_cache_sync_readahead 预读、锁页等待 uptodate、copy_page_to_iter，推进 iov 与位置。
// 名称：generic_file_read_iter
// 地址：0xc0463374
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_file_read_iter(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar14;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar11 = param_2[2];
  if (uVar11 != 0) {
    iVar9 = *param_1;
    if ((param_1[6] & 4U) == 0) {
      uVar6 = param_1[2];
      iVar7 = param_1[3];
      uVar12 = 0;
    }
    else {
      piVar10 = *(int **)(iVar9 + 0x8c);
      iStack_40 = *param_2;
      iStack_3c = param_2[1];
      iStack_38 = param_2[2];
      iStack_34 = param_2[3];
      iVar3 = param_1[2] + uVar11;
      iStack_30 = param_2[4];
      iStack_2c = param_2[5];
      uStack_68 = iVar3 - 1;
      iStack_64 = param_1[3] + (uint)CARRY4(param_1[2],uVar11) + -1 + (uint)(iVar3 != 0);
      uVar1 = *(uint *)(*piVar10 + 0x30);
      iVar3 = *(int *)(*piVar10 + 0x34);
      uVar11 = filemap_write_and_wait_range(piVar10,iStack_2c,param_1[2],param_1[3]);
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      if (-1 < *(int *)(iVar9 + 0x1c) << 0xd) {
        touch_atime(iVar9 + 8);
      }
      uVar12 = (**(code **)(piVar10[0xb] + 0x2c))(param_1,&iStack_40);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      uVar11 = param_1[2];
      param_1[2] = uVar11 + uVar12;
      param_1[3] = param_1[3] + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar11,uVar12);
      iov_iter_advance(param_2,uVar12);
      uVar11 = param_2[2];
      if (uVar11 == 0) {
        return uVar12;
      }
      uVar6 = param_1[2];
      iVar7 = param_1[3];
      bVar13 = uVar6 < uVar1;
      if ((int)((iVar7 - iVar3) - (uint)bVar13) < 0 ==
          (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar13))) {
        return uVar12;
      }
    }
    piVar10 = *(int **)(iVar9 + 0x8c);
    iStack_58 = iVar9 + 0x50;
    iVar3 = *piVar10;
    uVar1 = *(uint *)(*(int *)(iVar3 + 0x1c) + 0x18);
    iVar4 = *(int *)(*(int *)(iVar3 + 0x1c) + 0x1c);
    if ((int)((iVar7 - iVar4) - (uint)(uVar6 < uVar1)) < 0 !=
        (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar6 < uVar1)))) {
      if (iVar4 == 0 && uVar1 < uVar11) {
        param_2[2] = uVar1;
        uVar6 = param_1[2];
        iVar7 = param_1[3];
        uVar11 = uVar1;
      }
      uStack_4c = *(uint *)(iVar9 + 0x68) & 0xfff;
      uStack_54 = uVar6 + 0xfff + uVar11 >> 0xc |
                  (iVar7 + (uint)(0xfffff000 < uVar6) + (uint)CARRY4(uVar6 + 0xfff,uVar11)) *
                  0x100000;
      uStack_60 = uVar6 & 0xfff;
      uStack_5c = (uint)&uStack_68 & 0xffffe000;
      uStack_48 = 0x80001;
      uVar11 = uVar6 >> 0xc | iVar7 << 0x14;
      uStack_50 = *(uint *)(iVar9 + 0x68) >> 0xc | *(int *)(iVar9 + 0x6c) << 0x14;
LAB_c0463412:
      do {
        uVar1 = uVar11;
        _cond_resched();
LAB_c0463416:
        uVar11 = uVar1;
        if ((**(int **)(*(int *)(uStack_5c + 0xc) + 4) << 0x1f < 0) &&
           (*(int *)(*(int *)(uStack_5c + 0xc) + 0x360) << 0x17 < 0)) {
          uVar6 = 0xfffffffc;
          goto LAB_c04635d0;
        }
        puVar2 = (uint *)pagecache_get_page(piVar10,uVar1,0);
        uVar5 = in_cpsr;
        if (puVar2 == (uint *)0x0) {
          uStack_68 = uStack_54 - uVar1;
          page_cache_sync_readahead(piVar10,iStack_58,iVar9,uVar1);
          puVar2 = (uint *)pagecache_get_page(piVar10,uVar1,0,0);
          uVar5 = in_cpsr;
          if (puVar2 != (uint *)0x0) goto LAB_c0463438;
          puVar2 = (uint *)__alloc_pages_nodemask(piVar10[0xd] | 0x100,0,&DAT_c0834478,0);
          if (puVar2 == (uint *)0x0) {
            uVar6 = 0xfffffff4;
            goto LAB_c04635d0;
          }
          uVar6 = add_to_page_cache_lru(puVar2,piVar10,uVar1,piVar10[0xd] & 0x24000c0);
          if (uVar6 != 0) {
            if ((int)(puVar2[5] << 0x1f) < 0) {
              puVar2 = (uint *)(puVar2[5] - 1);
            }
            puVar8 = puVar2 + 4;
            HintPreloadData(puVar8);
            do {
              ExclusiveAccess(puVar8);
              uVar5 = *puVar8;
              bVar13 = (bool)hasExclusiveAccess(puVar8);
            } while (!bVar13);
            *puVar8 = uVar5 - 1;
            if (uVar5 - 1 == 0) {
              uStack_44 = uVar6;
              __put_page(puVar2);
              uVar6 = uStack_44;
            }
            if (uVar6 != 0xffffffef) goto LAB_c04635d0;
            goto LAB_c0463416;
          }
LAB_c04636a0:
          disableIRQinterrupts();
          *puVar2 = *puVar2 & 0xfffffffd;
          uVar5 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          uVar6 = (**(code **)(piVar10[0xb] + 4))(iVar9,puVar2);
          if (uVar6 != 0) {
            if (uVar6 != uStack_48) goto LAB_c046377e;
LAB_c0463718:
            if ((int)(puVar2[5] << 0x1f) < 0) {
              puVar2 = (uint *)(puVar2[5] - 1);
            }
            puVar8 = puVar2 + 4;
            HintPreloadData(puVar8);
            do {
              ExclusiveAccess(puVar8);
              uVar11 = *puVar8;
              bVar13 = (bool)hasExclusiveAccess(puVar8);
            } while (!bVar13);
            *puVar8 = uVar11 - 1;
            in_cpsr = uVar5;
            if (uVar11 - 1 == 0) {
              __put_page(puVar2);
              in_cpsr = uVar5;
            }
            goto LAB_c0463416;
          }
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar8 = (uint *)(puVar2[5] - 1);
          }
          else {
            puVar8 = puVar2;
          }
          if ((int)(*puVar8 << 0x1c) < 0) goto LAB_c0463510;
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar8 = (uint *)(puVar2[5] - 1);
          }
          else {
            puVar8 = puVar2;
          }
          disableIRQinterrupts();
          uVar6 = *puVar8;
          *puVar8 = uVar6 | 1;
          in_cpsr = uVar5 & 0xffffff00;
          in_Q = (uVar5 >> 0x1b & 1) != 0;
          if (((int)(uVar6 << 0x1f) < 0) && (uVar6 = __lock_page_killable(puVar2), uVar6 != 0))
          goto LAB_c046377e;
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar8 = (uint *)(puVar2[5] - 1);
          }
          else {
            puVar8 = puVar2;
          }
          if ((int)(*puVar8 << 0x1c) < 0) goto LAB_c046350a;
          if (puVar2[1] == 0) {
            unlock_page(puVar2);
            uVar5 = in_cpsr;
            goto LAB_c0463718;
          }
          uVar6 = 0xfffffffb;
          unlock_page(puVar2);
          *(uint *)(iVar9 + 0x5c) = *(uint *)(iVar9 + 0x5c) >> 2;
LAB_c046377e:
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar2 = (uint *)(puVar2[5] - 1);
          }
          puVar8 = puVar2 + 4;
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            uVar1 = *puVar8;
            bVar13 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar13);
          *puVar8 = uVar1 - 1;
          if (uVar1 - 1 != 0) goto LAB_c04635d0;
          goto LAB_c04637a8;
        }
LAB_c0463438:
        if ((int)(*puVar2 << 0xe) < 0) {
          iStack_64 = uStack_54 - uVar1;
          uStack_68 = uVar1;
          page_cache_async_readahead(piVar10,iStack_58,iVar9,puVar2);
        }
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        if ((int)(*puVar8 << 0x1c) < 0) goto LAB_c0463510;
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        if ((int)(*puVar8 << 0x1f) < 0) {
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar8 = (uint *)(puVar2[5] - 1);
          }
          else {
            puVar8 = puVar2;
          }
          uVar6 = wait_on_page_bit_killable(puVar8,0);
          if (uVar6 == 0) goto LAB_c046347e;
          goto LAB_c046377e;
        }
LAB_c046347e:
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        if ((int)(*puVar8 << 0x1c) < 0) goto LAB_c0463510;
        if (((*(int *)(iVar3 + 0x54) != 0xc) && (*(int *)(piVar10[0xb] + 0x40) != 0)) &&
           (-1 < *param_2 << 0x1c)) {
          uVar6 = puVar2[5];
          iVar7 = uVar6 << 0x1f;
          if (iVar7 < 0) {
            puVar8 = (uint *)(uVar6 - 1);
          }
          else {
            puVar8 = puVar2;
          }
          iVar7 = (uint)(byte)((iVar7 < 0) << 4 | (iVar7 == 0) << 3 | ((uVar6 & 2) != 0) << 2 | in_Q
                              ) << 0x1b;
          disableIRQinterrupts();
          uVar6 = *puVar8;
          *puVar8 = uVar6 | 1;
          in_cpsr = uVar5 & 0xffffff00;
          in_Q = (uVar5 >> 0x1b & 1) != 0;
          uVar5 = in_cpsr;
          if ((int)(uVar6 << 0x1f) < 0) goto LAB_c046374a;
          if (puVar2[1] != 0) {
            uVar14 = (**(code **)(piVar10[0xb] + 0x40))(puVar2,uStack_60,param_2[2]);
            iVar7 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 == 0) goto LAB_c04634ee;
            unlock_page(puVar2);
            uVar5 = in_cpsr;
            goto LAB_c0463510;
          }
LAB_c046389a:
          unlock_page(puVar2,iVar7);
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar2 = (uint *)(puVar2[5] - 1);
          }
          puVar8 = puVar2 + 4;
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            uVar1 = *puVar8;
            bVar13 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar13);
          *puVar8 = uVar1 - 1;
          if (uVar1 - 1 == 0) {
            __put_page(puVar2);
          }
          goto LAB_c0463412;
        }
LAB_c046374a:
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        disableIRQinterrupts();
        uVar6 = *puVar8;
        *puVar8 = uVar6 | 1;
        in_cpsr = uVar5 & 0xffffff00;
        in_Q = (uVar5 >> 0x1b & 1) != 0;
        iVar7 = uVar6 << 0x1f;
        if (iVar7 < 0) {
          uVar14 = __lock_page_killable(puVar2);
          iVar7 = (int)((ulonglong)uVar14 >> 0x20);
          uVar6 = (uint)uVar14;
          if (uVar6 != 0) goto LAB_c046377e;
        }
LAB_c04634ee:
        if (puVar2[1] == 0) goto LAB_c046389a;
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        if (-1 < (int)(*puVar8 << 0x1c)) goto LAB_c04636a0;
LAB_c046350a:
        unlock_page(puVar2);
        uVar5 = in_cpsr;
LAB_c0463510:
        iVar7 = *(int *)(iVar3 + 0x30);
        uVar6 = iVar7 - 1U >> 0xc | (*(int *)(iVar3 + 0x34) + -1 + (uint)(iVar7 != 0)) * 0x100000;
        if (uVar6 < uVar1 || *(int *)(iVar3 + 0x34) == 0 && iVar7 == 0) {
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar2 = (uint *)(puVar2[5] - 1);
          }
          puVar8 = puVar2 + 4;
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            uVar1 = *puVar8;
            bVar13 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar13);
          *puVar8 = uVar1 - 1;
          uVar6 = 0;
          if (uVar1 - 1 != 0) {
LAB_c046391c:
            uVar6 = 0;
            goto LAB_c04635d0;
          }
LAB_c04637a8:
          __put_page(puVar2);
          goto LAB_c04635d0;
        }
        if (uVar1 == uVar6) {
          uVar6 = (iVar7 - 1U & 0xfff) + 1;
          if (uVar6 <= uStack_60) {
            if ((int)(puVar2[5] << 0x1f) < 0) {
              puVar2 = (uint *)(puVar2[5] - 1);
            }
            puVar8 = puVar2 + 4;
            HintPreloadData(puVar8);
            do {
              ExclusiveAccess(puVar8);
              uVar1 = *puVar8;
              bVar13 = (bool)hasExclusiveAccess(puVar8);
            } while (!bVar13);
            *puVar8 = uVar1 - 1;
            if (uVar1 - 1 != 0) goto LAB_c046391c;
            uVar6 = 0;
            goto LAB_c04637a8;
          }
        }
        else {
          uVar6 = 0x1000;
        }
        uStack_44 = uVar6 - uStack_60;
        in_cpsr = uVar5;
        if (0 < piVar10[3]) {
          flush_dcache_page(puVar2);
          in_cpsr = uVar5;
        }
        if (uStack_60 != uStack_4c || uVar1 != uStack_50) {
          mark_page_accessed(puVar2);
        }
        uStack_50 = copy_page_to_iter(puVar2,uStack_60,uStack_44,param_2);
        uVar11 = uStack_60 + uStack_50;
        uStack_60 = uVar11 & 0xfff;
        uStack_4c = uVar1 + (uVar11 >> 0xc);
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar2 = (uint *)(puVar2[5] - 1);
        }
        puVar8 = puVar2 + 4;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar6 = *puVar8;
          bVar13 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar13);
        *puVar8 = uVar6 - 1;
        uVar11 = uStack_4c;
        if (uVar6 - 1 == 0) {
          __put_page(puVar2);
          uVar11 = uStack_4c;
        }
        uVar12 = uVar12 + uStack_50;
        if (param_2[2] == 0) {
          uStack_4c = uStack_60;
          uVar6 = 0;
          uStack_50 = uVar1;
          goto LAB_c04635d0;
        }
        uStack_4c = uStack_60;
        bVar13 = uStack_50 < uStack_44;
        uStack_50 = uVar1;
        if (bVar13) {
          uVar6 = 0xfffffff2;
LAB_c04635d0:
          *(uint *)(iVar9 + 0x68) = uStack_4c | uStack_50 << 0xc;
          *(uint *)(iVar9 + 0x6c) = uStack_50 >> 0x14;
          param_1[2] = uVar11 * 0x1000 + uStack_60;
          param_1[3] = (uVar11 >> 0x14) + (uint)CARRY4(uVar11 * 0x1000,uStack_60);
          if (-1 < *(int *)(iVar9 + 0x1c) << 0xd) {
            touch_atime(iVar9 + 8);
          }
          if (uVar12 == 0) {
            return uVar6;
          }
          return uVar12;
        }
      } while( true );
    }
  }
  return 0;
}
