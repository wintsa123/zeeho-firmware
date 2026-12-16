// 功能：execveat 主实现（common）：解析路径/fd 与 flags，打开可执行文件，分配 mm 与参数页并复制 argv/envp，准备凭据、binprm 与解释器，搜索二进制格式执行，失败清理资源
// 名称：do_execveat_common
// 地址：0xc0496dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0496f58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
do_execveat_common(uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int aiStack_2c [2];

  if ((undefined4 *)0xfffff000 < param_2) {
    return param_2;
  }
  iVar6 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  if (((int)(*(uint *)(iVar6 + 0xc) << 0x13) < 0) &&
     (*(uint *)(*(int *)(iVar6 + 0x338) + 0x210) <
      *(uint *)(*(int *)(*(int *)(iVar6 + 0x308) + 100) + 4))) {
    puVar2 = (undefined4 *)0xfffffff5;
    goto LAB_c0496e12;
  }
  *(uint *)(iVar6 + 0xc) = *(uint *)(iVar6 + 0xc) & 0xffffefff;
  puVar2 = (undefined4 *)unshare_files(aiStack_2c);
  if (puVar2 != (undefined4 *)0x0) goto LAB_c0496e12;
  iVar6 = kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
  if (iVar6 == 0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    puVar2 = (undefined4 *)prepare_bprm_creds();
    pcVar11 = (char *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      if (*(int *)(iVar12 + 0x10) == 0) {
        iVar10 = iVar12;
      }
      else {
        iVar10 = ptracer_capable(iVar12,&DAT_c0808774);
        if (iVar10 == 0) {
          *(uint *)(iVar6 + 0xa0) = *(uint *)(iVar6 + 0xa0) | 2;
          iVar10 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
        }
        else {
          *(uint *)(iVar6 + 0xa0) = *(uint *)(iVar6 + 0xa0) | 4;
          iVar10 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
        }
      }
      if (*(int *)(iVar10 + 0x1b8) << 0x1f < 0) {
        *(uint *)(iVar6 + 0xa0) = *(uint *)(iVar6 + 0xa0) | 8;
      }
      iVar10 = *(int *)(iVar12 + 0x240) + -0x240;
      if (iVar12 == iVar10) {
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
        do {
          piVar9 = (int *)(iVar10 + 0x32c);
          iVar10 = *(int *)(iVar10 + 0x240) + -0x240;
          if (*piVar9 == *(int *)(iVar12 + 0x32c)) {
            uVar4 = uVar4 + 1;
          }
        } while (iVar12 != iVar10);
      }
      puVar7 = *(uint **)(iVar12 + 0x32c);
      uVar5 = *puVar7;
      bVar13 = uVar4 < uVar5;
      if (bVar13) {
        puVar7 = *(uint **)(iVar6 + 0xa0);
      }
      else {
        uVar5 = 1;
      }
      if (bVar13) {
        *(uint *)(iVar6 + 0xa0) = (uint)puVar7 | 1;
      }
      else {
        puVar7[3] = uVar5;
      }
      iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      *(byte *)(iVar12 + 0x1b4) = *(byte *)(iVar12 + 0x1b4) | 1;
      puVar2 = (undefined4 *)do_open_execat(param_1,param_2,param_5);
      if (puVar2 < (undefined4 *)0xfffff001) {
        pcVar8 = (char *)*param_2;
        *(undefined4 **)(iVar6 + 0x98) = puVar2;
        if ((param_1 == 0xffffff9c) || (*pcVar8 == '/')) {
          pcVar11 = (char *)0x0;
          *(char **)(iVar6 + 0xb0) = pcVar8;
LAB_c0496ff0:
          *(char **)(iVar6 + 0xb4) = pcVar8;
          iVar12 = mm_alloc();
          *(int *)(iVar6 + 0x88) = iVar12;
          if (iVar12 != 0) {
            puStack_3c = (undefined4 *)kmem_cache_alloc(_DAT_c0837b98,0x24080c0);
            *(undefined4 **)(iVar6 + 0x80) = puStack_3c;
            if (puStack_3c == (undefined4 *)0x0) {
              puVar2 = (undefined4 *)&DAT_fffffff4;
            }
            else {
              iStack_34 = iVar12 + 0x38;
              puStack_38 = (undefined4 *)down_write_killable(iStack_34);
              uVar3 = _DAT_c0837b98;
              if (puStack_38 == (undefined4 *)0x0) {
                puStack_3c[8] = iVar12;
                *puStack_3c = 0xbefff000;
                iVar10 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                puStack_3c[1] = 0xbf000000;
                puStack_3c[10] = *(uint *)(iVar10 + 0x1ac) >> 0x14 & 4 | 0x118173;
                uVar3 = vm_get_page_prot();
                puStack_3c[9] = uVar3;
                puStack_3c[0xf] = puStack_3c + 0xf;
                puStack_3c[0x10] = puStack_3c + 0xf;
                puVar2 = (undefined4 *)insert_vm_struct(iVar12);
                puVar1 = puStack_3c;
                if (puVar2 == (undefined4 *)0x0) {
                  *(undefined4 *)(iVar12 + 0x54) = 1;
                  *(undefined4 *)(iVar12 + 0x68) = 1;
                  up_write(iStack_34);
                  *(int *)(iVar6 + 0x8c) = puStack_3c[1] + -4;
                  puVar2 = (undefined4 *)count_constprop_0(param_3);
                  *(undefined4 **)(iVar6 + 0xa8) = puVar2;
                  if (-1 < (int)puVar2) {
                    puVar2 = (undefined4 *)count_constprop_0(param_4);
                    *(undefined4 **)(iVar6 + 0xac) = puVar2;
                    if (((-1 < (int)puVar2) &&
                        (puVar2 = (undefined4 *)prepare_binprm(iVar6), -1 < (int)puVar2)) &&
                       (puVar2 = (undefined4 *)copy_strings_kernel(1,iVar6 + 0xb0,iVar6),
                       -1 < (int)puVar2)) {
                      *(undefined4 *)(iVar6 + 0xc4) = *(undefined4 *)(iVar6 + 0x8c);
                      puVar2 = (undefined4 *)
                               copy_strings(*(undefined4 *)(iVar6 + 0xac),param_4,iVar6);
                      if ((-1 < (int)puVar2) &&
                         (puVar2 = (undefined4 *)
                                   copy_strings(*(undefined4 *)(iVar6 + 0xa8),param_3,iVar6),
                         -1 < (int)puVar2)) {
                        would_dump(iVar6,*(undefined4 *)(iVar6 + 0x98));
                        iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                        uVar3 = task_active_pid_ns(*(undefined4 *)(iVar12 + 500));
                        uVar3 = __task_pid_nr_ns(iVar12,0,uVar3);
                        if (*(uint *)(iVar6 + 0x94) < 6) {
                          puVar2 = (undefined4 *)search_binary_handler_part_0(iVar6);
                          if (-1 < (int)puVar2) {
                            iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                            if ((*(uint *)(iVar12 + 0x10) & 0x80) == 0) {
                              if ((*(uint *)(iVar12 + 0x10) & 0x10001) == 1) {
                                send_sig(5);
                                iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                              }
                            }
                            else {
                              *(undefined4 *)(iVar12 + 0x3ac) = uVar3;
                              ptrace_notify(0x405);
                              iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                            }
                            *(undefined4 *)(*(int *)(iVar12 + 0x32c) + 0xc) = 0;
                            iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
                            *(byte *)(iVar12 + 0x1b4) = *(byte *)(iVar12 + 0x1b4) & 0xfe;
                            acct_update_integrals
                                      (*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc));
                            free_bprm(iVar6);
                            kfree(pcVar11);
                            putname(param_2);
                            if (aiStack_2c[0] == 0) {
                              return puVar2;
                            }
                            put_files_struct();
                            return puVar2;
                          }
                        }
                        else {
                          puVar2 = (undefined4 *)0xffffffd8;
                        }
                      }
                    }
                  }
                  if (*(int *)(iVar6 + 0x88) != 0) {
                    acct_arg_size(iVar6,0);
                    mmput(*(undefined4 *)(iVar6 + 0x88));
                  }
                  goto LAB_c0496fc4;
                }
                puStack_3c = puStack_38;
                puStack_38 = puVar1;
                up_write(iStack_34);
                uVar3 = _DAT_c0837b98;
                *(undefined4 **)(iVar6 + 0x80) = puStack_3c;
                kmem_cache_free(uVar3,puStack_38);
              }
              else {
                *(undefined4 *)(iVar6 + 0x80) = 0;
                puVar2 = (undefined4 *)0xfffffffc;
                kmem_cache_free(uVar3);
              }
            }
            *(undefined4 *)(iVar6 + 0x88) = 0;
            piVar9 = (int *)(iVar12 + 0x2c);
            HintPreloadData(piVar9);
            do {
              ExclusiveAccess(piVar9);
              iVar10 = *piVar9;
              bVar13 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar13);
            *piVar9 = iVar10 + -1;
            if (iVar10 + -1 == 0) {
              __mmdrop(iVar12);
            }
            goto LAB_c0496fc4;
          }
        }
        else {
          if (*pcVar8 == '\0') {
            pcVar8 = (char *)kasprintf(0x24000d0,"/dev/fd/%d",param_1);
          }
          else {
            pcVar8 = (char *)kasprintf(0x24000d0,"/dev/fd/%d/%s",param_1);
          }
          pcVar11 = pcVar8;
          if (pcVar8 != (char *)0x0) {
            uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) +
                                                                 0xc) + 0x330) + 0x10) + 8) +
                             ((int)(param_1 + 0x1f & (int)param_1 >> 0x20) >> 5) * 4);
            *(char **)(iVar6 + 0xb0) = pcVar8;
            if ((int)((uVar4 >> (param_1 & 0x1f)) << 0x1f) < 0) {
              *(uint *)(iVar6 + 0xb8) = *(uint *)(iVar6 + 0xb8) | 4;
            }
            goto LAB_c0496ff0;
          }
        }
        puVar2 = (undefined4 *)&DAT_fffffff4;
      }
      else {
        pcVar11 = (char *)0x0;
      }
LAB_c0496fc4:
      *(undefined4 *)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x32c) + 0xc) = 0;
      iVar12 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      *(byte *)(iVar12 + 0x1b4) = *(byte *)(iVar12 + 0x1b4) & 0xfe;
    }
    free_bprm(iVar6);
    kfree(pcVar11);
  }
  if (aiStack_2c[0] != 0) {
    reset_files_struct();
  }
LAB_c0496e12:
  putname(param_2);
  return puVar2;
}
