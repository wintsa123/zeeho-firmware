// 功能：GUP 核心循环：在 mmap_sem 下对 [start,end) 调 follow_page_mask，缺页时 faultin_page，加页引用并收集进 pages 数组，累计 nr_pages，失败返回错误码。
// 名称：__get_user_pages
// 地址：0xc04794a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __get_user_pages(int param_1,int param_2,uint param_3,uint param_4,uint param_5,int *param_6,
                      int param_7,undefined4 *param_8)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iStack_40;
  int *piStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint auStack_2c [2];

  if (param_4 == 0) {
    return (int *)0x0;
  }
  iVar10 = 0;
  if ((param_5 & 0x10) == 0) {
    param_5 = param_5 | 0x200;
  }
  piVar11 = (int *)0x0;
  iStack_40 = param_1;
  do {
    if ((iVar10 == 0) || (*(uint *)(iVar10 + 4) <= param_3)) {
      iVar10 = find_extend_vma(param_2,param_3);
      if (iVar10 != 0) {
        uVar7 = *(uint *)(iVar10 + 0x28);
        if (((uVar7 & 0x4400) != 0) || (((param_5 & 0x8000) != 0 && (*(int *)(iVar10 + 0x48) != 0)))
           ) goto LAB_c04796c8;
        if ((param_5 & 1) == 0) {
          if ((-1 < (int)(uVar7 << 0x1f)) &&
             (((param_5 & 0x10) == 0 || (-1 < (int)(uVar7 << 0x1b))))) goto LAB_c04796c8;
        }
        else if ((-1 < (int)(uVar7 << 0x1e)) &&
                (((param_5 & 0x10) == 0 || ((uVar7 & 0x28) != 0x20)))) goto LAB_c04796c8;
        goto LAB_c0479514;
      }
      iVar10 = in_gate_area(param_2,param_3);
      if (iVar10 == 0) {
LAB_c04796c8:
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0xfffffff2;
        }
        return piVar11;
      }
      uStack_34 = param_3 & 0xfffff000;
      if (param_6 == (int *)0x0) {
        piStack_3c = param_6;
      }
      else {
        piStack_3c = param_6 + (int)piVar11;
      }
      if ((param_5 & 1) != 0) {
LAB_c0479598:
        piVar3 = (int *)0xfffffff2;
LAB_c047959c:
        if (piVar11 == (int *)0x0) {
          return piVar3;
        }
        return piVar11;
      }
      if (uStack_34 < 0xbf000001) {
        puVar6 = *(undefined1 **)(param_2 + 0x24);
      }
      else {
        puVar6 = &DAT_c0404000;
      }
      if (*(uint *)(puVar6 + (param_3 >> 0x15) * 8) == 0) goto LAB_c0479598;
      uStack_38 = (param_3 & 0x1ff000) >> 0xc;
      iVar8 = (*(uint *)(puVar6 + (param_3 >> 0x15) * 8) & 0xfffff000) + 0x7f000000;
      if (*(int *)(iVar8 + uStack_38 * 4) == 0) goto LAB_c0479598;
      iVar10 = get_gate_vma(param_2);
      if (piStack_3c != (int *)0x0) {
        iVar4 = vm_normal_page(iVar10,uStack_34,*(undefined4 *)(iVar8 + uStack_38 * 4));
        *piStack_3c = iVar4;
        if (iVar4 == 0) {
          if (((param_5 & 8) != 0) ||
             (uVar7 = *(uint *)(iVar8 + uStack_38 * 4), DAT_c0800960 != uVar7 >> 0xc))
          goto LAB_c0479598;
          iVar4 = _DAT_c08424f8 + (uVar7 >> 0xc) * 0x20;
          *piStack_3c = iVar4;
        }
        if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
          iVar4 = *(int *)(iVar4 + 0x14) + -1;
        }
        if (*(int *)(iVar4 + 0x10) < 1) {
          if (DAT_c0834762 == '\0') {
            DAT_c0834762 = '\x01';
            warn_slowpath_null("include/linux/mm.h",0x30e);
            piVar3 = (int *)&DAT_fffffff4;
          }
          else {
LAB_c047973a:
            piVar3 = (int *)&DAT_fffffff4;
          }
          goto LAB_c047959c;
        }
        piVar3 = (int *)(iVar4 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        *piVar3 = *piVar3 + 1;
      }
LAB_c0479664:
      auStack_2c[0] = 0;
    }
    else {
LAB_c0479514:
      uVar7 = param_5;
      while( true ) {
        iVar8 = *(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc);
        if ((**(int **)(iVar8 + 4) << 0x1f < 0) && (*(int *)(iVar8 + 0x360) << 0x17 < 0)) {
          piVar3 = (int *)0xfffffe00;
          goto LAB_c047959c;
        }
        _cond_resched();
        piVar3 = (int *)follow_page_mask(iVar10,param_3,uVar7,auStack_2c);
        if (piVar3 != (int *)0x0) break;
        if ((uVar7 & 0x1040) == 0x1000) goto LAB_c0479668;
        uVar5 = uVar7 & 1;
        if ((uVar7 & 0x2000) != 0) {
          uVar5 = uVar5 | 0x80;
        }
        if (param_8 != (undefined4 *)0x0) {
          uVar5 = uVar5 | 4;
        }
        if ((uVar7 & 0x20) != 0) {
          uVar5 = uVar5 | 0xc;
        }
        if ((uVar7 & 0x800) != 0) {
          uVar5 = uVar5 | 0x20;
        }
        uVar5 = handle_mm_fault(iVar10,param_3,uVar5);
        if ((uVar5 & 0x873) != 0) {
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_c047973a;
          if ((uVar5 & 0x30) == 0) {
            if ((uVar5 & 0x42) == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc0479806);
              (*pcVar1)();
            }
            goto LAB_c0479598;
          }
          if ((uVar7 & 0x100) == 0) {
            piVar3 = (int *)0xfffffff2;
          }
          else {
            piVar3 = (int *)0xffffff7b;
          }
          goto LAB_c047959c;
        }
        if (iStack_40 != 0) {
          if ((int)(uVar5 << 0x1d) < 0) {
            *(int *)(iStack_40 + 0x2cc) = *(int *)(iStack_40 + 0x2cc) + 1;
          }
          else {
            *(int *)(iStack_40 + 0x2c8) = *(int *)(iStack_40 + 0x2c8) + 1;
          }
        }
        if ((int)(uVar5 << 0x15) < 0) {
          if (param_8 == (undefined4 *)0x0) {
            return piVar11;
          }
          *param_8 = 0;
          return piVar11;
        }
        if (((int)(uVar5 << 0x1c) < 0) && (-1 < *(int *)(iVar10 + 0x28) << 0x1e)) {
          uVar7 = uVar7 | 0x4000;
        }
      }
      if (piVar3 != (int *)0xffffffef) {
        if ((int *)0xfffff000 < piVar3) {
          if (piVar11 == (int *)0x0) {
            return piVar3;
          }
          return piVar11;
        }
        if (param_6 != (int *)0x0) {
          param_6[(int)piVar11] = (int)piVar3;
          if (piVar3[5] << 0x1f < 0) {
            piVar9 = (int *)(piVar3[5] - 1);
          }
          else {
            piVar9 = piVar3;
          }
          if (piVar9[1] << 0x1f < 0) {
            piStack_3c = piVar3;
            __flush_anon_page(iVar10,piVar3,param_3);
            piVar3 = piStack_3c;
          }
          flush_dcache_page(piVar3);
          goto LAB_c0479664;
        }
      }
    }
LAB_c0479668:
    if (param_7 == 0) {
      uVar7 = (auStack_2c[0] & ~(param_3 >> 0xc)) + 1;
    }
    else {
      uVar7 = 1;
      *(int *)(param_7 + (int)piVar11 * 4) = iVar10;
      auStack_2c[0] = 0;
    }
    if (param_4 <= uVar7) {
      uVar7 = param_4;
    }
    param_4 = param_4 - uVar7;
    piVar11 = (int *)((int)piVar11 + uVar7);
    param_3 = param_3 + uVar7 * 0x1000;
    if (param_4 == 0) {
      return piVar11;
    }
  } while( true );
}
