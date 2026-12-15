// 功能：写 cpuset.cpus/cpuset.mems 等掩码文件：解析并校验新掩码，在 cpuset_mutex 下检查层级约束、更新 cpuset 字段，再刷新任务 CPU/内存掩码；失败恢复原值。
// 名称：cpuset_write_resmask
// 地址：0xc045c974
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045ca62) */
/* WARNING: Removing unreachable block (ram,0xc045cc50) */
/* WARNING: Removing unreachable block (ram,0xc045c986) */
/* WARNING: Removing unreachable block (ram,0xc045cc6c) */
/* WARNING: Removing unreachable block (ram,0xc045ca8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpuset_write_resmask(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  byte in_Q;
  uint in_cpsr;

  puVar2 = (undefined *)of_css();
  cVar11 = '\0';
  pcVar3 = (char *)strim(param_2);
  iVar7 = *(int *)(puVar2 + 0x3c) << 0x1f;
  if (-1 < iVar7) {
    piVar9 = *(int **)(puVar2 + 0xc);
    if (((uint)piVar9 & 3) == 0) {
      iVar7 = (uint)(byte)((((uint)piVar9 & 4) != 0) << 2 | 8U | cVar11 << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      *piVar9 = *piVar9 + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      cVar11 = (in_cpsr >> 0x1c & 1) != 0;
      in_cpsr = in_cpsr & 0xffffff00;
    }
    else {
      piVar9 = (int *)(puVar2 + 8);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
      iVar7 = 0;
    }
  }
  kernfs_break_active_protection(*param_1,iVar7);
  flush_work(&DAT_c0817ce8);
  mutex_lock(&DAT_c0817c30);
  if ((*(int *)(puVar2 + 0x68) << 0x1f < 0) &&
     ((*(int *)(puVar2 + 0x3c) << 0x1f < 0 || (-1 < *(int *)(puVar2 + 0xc) << 0x1e)))) {
    iVar4 = kmemdup(puVar2,0xa0,0x24000c0);
    cVar11 = '\0';
    if (iVar4 == 0) {
      iVar7 = -0xc;
      goto LAB_c045cb56;
    }
    *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(puVar2 + 0x6c);
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(puVar2 + 0x74);
    iVar7 = *(int *)(*(int *)(*param_1 + 0x40) + 0x40);
    if (iVar7 == 1) {
      if (puVar2 == &DAT_c0817c40) {
LAB_c045cd22:
        cVar11 = SBORROW4((int)puVar2,-0x3f7e83c0);
        iVar7 = -0xd;
      }
      else {
        if (*pcVar3 == '\0') {
          *(undefined4 *)(iVar4 + 0x6c) = 0;
          uVar8 = 0;
LAB_c045cc10:
          if ((~(uVar8 ^ *(uint *)(puVar2 + 0x6c)) & 1) == 0) {
            iVar7 = validate_change(puVar2,iVar4);
            cVar11 = false;
            if (iVar7 < 0) goto LAB_c045cbc2;
            disableIRQinterrupts();
            *(undefined4 *)(puVar2 + 0x6c) = *(undefined4 *)(iVar4 + 0x6c);
            enableIRQinterrupts();
            for (iVar7 = css_next_descendant_pre(0,puVar2); iVar7 != 0;
                iVar7 = css_next_descendant_pre(iVar7,puVar2)) {
              if ((*(int *)(iVar7 + 0x68) << 0x1f < 0) &&
                 ((*(int *)(iVar7 + 0x3c) << 0x1f < 0 || (-1 < *(int *)(iVar7 + 0xc) << 0x1e)))) {
                iVar5 = *(int *)(iVar7 + 0x24);
                uVar10 = *(uint *)(iVar7 + 0x6c) & *(uint *)(iVar5 + 0x74);
                uVar8 = uVar10 & 1;
                *(uint *)(iVar4 + 0x6c) = uVar8;
                if (-1 < (int)(uVar10 << 0x1f)) {
                  uVar8 = *(uint *)(iVar5 + 0x74);
                  *(uint *)(iVar4 + 0x6c) = uVar8;
                }
                if ((int)((uVar8 ^ *(uint *)(iVar7 + 0x74)) << 0x1f) < 0) {
                  if (-1 < *(int *)(iVar7 + 0x3c) << 0x1f) {
                    piVar9 = *(int **)(iVar7 + 0xc);
                    if (((uint)piVar9 & 3) != 0) {
                      if ((*(uint *)(iVar7 + 0xc) & 2) == 0) {
                        piVar9 = (int *)(iVar7 + 8);
                        HintPreloadData(piVar9);
                        do {
                          ExclusiveAccess(piVar9);
                          iVar5 = *piVar9;
                          if (iVar5 == 0) goto LAB_c045ce66;
                          bVar1 = (bool)hasExclusiveAccess(piVar9);
                        } while (!bVar1);
                        *piVar9 = iVar5 + 1;
LAB_c045ce66:
                        if (iVar5 != 0) goto LAB_c045cc96;
                      }
                      goto LAB_c045ccce;
                    }
                    iVar5 = (uint)(byte)((((uint)piVar9 & 4) != 0) << 2 | 8U | in_Q) << 0x1b;
                    disableIRQinterrupts();
                    *piVar9 = *piVar9 + 1;
                    in_Q = (in_cpsr >> 0x1b & 1) != 0;
                    in_cpsr = in_cpsr & 0xffffff00;
                  }
LAB_c045cc96:
                  disableIRQinterrupts();
                  *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar4 + 0x6c);
                  enableIRQinterrupts();
                  update_tasks_cpumask(iVar7,iVar5);
                  if (-1 < *(int *)(iVar7 + 0x3c) << 0x1f) {
                    piVar9 = *(int **)(iVar7 + 0xc);
                    if (((uint)piVar9 & 3) == 0) {
                      disableIRQinterrupts();
                      *piVar9 = *piVar9 + -1;
                      in_Q = (in_cpsr >> 0x1b & 1) != 0;
                      in_cpsr = in_cpsr & 0xffffff00;
                    }
                    else {
                      piVar9 = (int *)(iVar7 + 8);
                      HintPreloadData(piVar9);
                      do {
                        ExclusiveAccess(piVar9);
                        iVar5 = *piVar9;
                        bVar1 = (bool)hasExclusiveAccess(piVar9);
                      } while (!bVar1);
                      *piVar9 = iVar5 + -1;
                      if (iVar5 + -1 == 0) {
                        (**(code **)(iVar7 + 0x10))();
                      }
                    }
                  }
                }
                else {
                  iVar7 = css_rightmost_descendant(iVar7);
                }
              }
LAB_c045ccce:
            }
          }
LAB_c045ccdc:
          cVar11 = '\0';
          kfree(iVar4);
          mutex_unlock(&DAT_c0817c30);
          kernfs_unbreak_active_protection(*param_1);
          iVar7 = 0;
          if ((*(uint *)(puVar2 + 0x3c) & 1) != 0) {
            flush_workqueue(_DAT_c08422a0);
            return param_3;
          }
          goto LAB_c045cb1a;
        }
        iVar7 = bitmap_parselist(pcVar3,iVar4 + 0x6c);
        cVar11 = false;
        if (-1 < iVar7) {
          uVar8 = *(uint *)(iVar4 + 0x6c);
          if ((int)((DAT_c0817cac | ~uVar8) << 0x1f) < 0) goto LAB_c045cc10;
LAB_c045cbbe:
          cVar11 = false;
          iVar7 = -0x16;
        }
      }
LAB_c045cbc2:
      kfree(iVar4);
      goto LAB_c045cb56;
    }
    cVar11 = SBORROW4(iVar7,2);
    if (iVar7 == 2) {
      if (puVar2 == &DAT_c0817c40) goto LAB_c045cd22;
      if (*pcVar3 == '\0') {
        *(undefined4 *)(iVar4 + 0x70) = 0;
        uVar8 = 0;
      }
      else {
        iVar7 = bitmap_parselist(pcVar3,iVar4 + 0x70,1);
        cVar11 = false;
        if (iVar7 < 0) goto LAB_c045cbc2;
        uVar8 = *(uint *)(iVar4 + 0x70);
        if ((int)((uVar8 & ~DAT_c0817cb0) << 0x1f) < 0) goto LAB_c045cbbe;
      }
      if (-1 < (int)((uVar8 ^ *(uint *)(puVar2 + 0x70)) << 0x1f)) goto LAB_c045ccdc;
      iVar7 = validate_change(puVar2,iVar4);
      cVar11 = false;
      if (iVar7 < 0) goto LAB_c045cbc2;
      disableIRQinterrupts();
      *(undefined4 *)(puVar2 + 0x70) = *(undefined4 *)(iVar4 + 0x70);
      enableIRQinterrupts();
      for (iVar5 = css_next_descendant_pre(0,puVar2); iVar5 != 0;
          iVar5 = css_next_descendant_pre(iVar5,puVar2)) {
        if ((*(int *)(iVar5 + 0x68) << 0x1f < 0) &&
           ((*(int *)(iVar5 + 0x3c) << 0x1f < 0 || (-1 < *(int *)(iVar5 + 0xc) << 0x1e)))) {
          iVar6 = *(int *)(iVar5 + 0x24);
          uVar8 = *(uint *)(iVar5 + 0x70) & *(uint *)(iVar6 + 0x78) & 1;
          *(uint *)(iVar4 + 0x70) = uVar8;
          if (uVar8 == 0) {
            uVar8 = *(uint *)(iVar6 + 0x78);
            *(uint *)(iVar4 + 0x70) = uVar8;
          }
          if ((int)((uVar8 ^ *(uint *)(iVar5 + 0x78)) << 0x1f) < 0) {
            if (-1 < *(int *)(iVar5 + 0x3c) << 0x1f) {
              piVar9 = *(int **)(iVar5 + 0xc);
              if (((uint)piVar9 & 3) != 0) {
                if ((*(uint *)(iVar5 + 0xc) & 2) == 0) {
                  piVar9 = (int *)(iVar5 + 8);
                  HintPreloadData(piVar9);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar6 = *piVar9;
                    if (iVar6 == 0) goto LAB_c045cea0;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar6 + 1;
LAB_c045cea0:
                  if (iVar6 != 0) goto LAB_c045cab8;
                }
                goto LAB_c045caee;
              }
              disableIRQinterrupts();
              *piVar9 = *piVar9 + 1;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              in_cpsr = in_cpsr & 0xffffff00;
            }
LAB_c045cab8:
            disableIRQinterrupts();
            *(undefined4 *)(iVar5 + 0x78) = *(undefined4 *)(iVar4 + 0x70);
            enableIRQinterrupts();
            update_tasks_nodemask(iVar5);
            if (-1 < *(int *)(iVar5 + 0x3c) << 0x1f) {
              piVar9 = *(int **)(iVar5 + 0xc);
              if (((uint)piVar9 & 3) == 0) {
                disableIRQinterrupts();
                *piVar9 = *piVar9 + -1;
                in_Q = (in_cpsr >> 0x1b & 1) != 0;
                in_cpsr = in_cpsr & 0xffffff00;
              }
              else {
                piVar9 = (int *)(iVar5 + 8);
                HintPreloadData(piVar9);
                do {
                  ExclusiveAccess(piVar9);
                  iVar6 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar6 + -1;
                if (iVar6 + -1 == 0) {
                  (**(code **)(iVar5 + 0x10))();
                }
              }
            }
          }
          else {
            iVar5 = css_rightmost_descendant(iVar5);
          }
        }
LAB_c045caee:
      }
      cVar11 = '\0';
      kfree(iVar4);
      mutex_unlock(&DAT_c0817c30);
      kernfs_unbreak_active_protection(*param_1);
      iVar4 = extraout_r1;
      if (*(int *)(puVar2 + 0x3c) << 0x1f < 0) goto LAB_c045cb32;
    }
    else {
      kfree();
      mutex_unlock(&DAT_c0817c30);
      kernfs_unbreak_active_protection(*param_1);
      if (*(int *)(puVar2 + 0x3c) << 0x1f < 0) {
        flush_workqueue(_DAT_c08422a0);
        return -0x16;
      }
      iVar7 = -0x16;
    }
  }
  else {
    iVar7 = -0x13;
LAB_c045cb56:
    mutex_unlock(&DAT_c0817c30);
    kernfs_unbreak_active_protection(*param_1);
    if (*(int *)(puVar2 + 0x3c) << 0x1f < 0) {
      flush_workqueue(_DAT_c08422a0);
      return iVar7;
    }
  }
LAB_c045cb1a:
  piVar9 = *(int **)(puVar2 + 0xc);
  iVar4 = (int)piVar9 << 0x1e;
  if (iVar4 == 0) {
    iVar4 = (uint)(byte)((((uint)piVar9 & 4) != 0) << 2 | 8U | cVar11 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *piVar9 = *piVar9 + -1;
  }
  else {
    piVar9 = (int *)(puVar2 + 8);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (**(code **)(puVar2 + 0x10))();
      iVar4 = extraout_r1_00;
    }
  }
LAB_c045cb32:
  flush_workqueue(_DAT_c08422a0,iVar4);
  if (iVar7 == 0) {
    return param_3;
  }
  return iVar7;
}
