// 功能：fork/clone 核心流程：复制 task_struct 与内核栈、复制或共享 mm、files、fs、sighand、namespaces，拷贝 creds 与线程上下文并分配 pid，初始化后返回新任务。
// 名称：copy_process.part.0
// 地址：0xc041d930
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
copy_process_part_0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 *param_5,int param_6,int param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *__dest;
  int *piVar6;
  undefined4 extraout_r1;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  byte bVar17;
  bool bVar18;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint uStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  void *pvStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *apuStack_2c [2];

  uVar14 = param_1 & 0x8000;
  if ((uVar14 != 0) &&
     (*(int *)(*(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x338) + 0x40) << 0x19 < 0
     )) goto LAB_c041d96a;
  uStack_78 = param_1 & 0x10000;
  if (uStack_78 == 0) {
    iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
  }
  else {
    if ((param_1 & 0x30000000) != 0) {
LAB_c041d96a:
      return (undefined4 *)&DAT_ffffffea;
    }
    iVar3 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_78 & 0xffffe000) + 0xc));
    iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
    if (*(int *)(*(int *)(iVar16 + 0x334) + 0x10) != iVar3) goto LAB_c041d96a;
  }
  if (param_7 == -1) {
    tsk_fork_get_node(iVar16);
  }
  puVar13 = (undefined4 *)&DAT_c0837b80;
  puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c0837b84,0x24000c0);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffff4;
  }
  iVar3 = __alloc_pages_nodemask(0x27080c0,1,&DAT_c0834478,0);
  if ((iVar3 == 0) ||
     (puStack_74 = (undefined4 *)((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),
     puStack_74 == (undefined4 *)0x0)) {
    kmem_cache_free(_DAT_c0837b84,puVar4);
    return (undefined4 *)&DAT_fffffff4;
  }
  arch_dup_task_struct(puVar4,iVar16);
  puVar4[1] = puStack_74;
  mmiocpy(puStack_74,*(void **)(iVar16 + 4),0x208);
  *(undefined4 **)(puVar4[1] + 0xc) = puVar4;
  disableIRQinterrupts();
  *(uint *)puVar4[1] = *(uint *)puVar4[1] & 0xfffffffd;
  *(undefined4 *)(puVar4[1] + 0x208) = 0x57ac6e9d;
  puVar4[2] = 2;
  puVar4[0x10f] = 0;
  puVar4[0x110] = 0;
  puVar4[0xe1] = 0;
  account_kernel_stack(puVar4,1);
  uVar10 = param_4;
  if ((param_1 & 0x1000000) == 0) {
    uVar10 = 0;
  }
  puVar4[0xe2] = 0;
  puVar4[0xe3] = 0;
  puVar4[0xe4] = 0;
  if ((param_1 & 0x200000) == 0) {
    param_4 = 0;
  }
  puVar4[0x96] = param_4;
  puVar4[0x95] = uVar10;
  if ((*(uint *)(puVar4[0xce] + 0x210) <= *(uint *)(*(undefined **)(puVar4[0xc1] + 100) + 4) &&
       *(undefined **)(puVar4[0xc1] + 100) != &DAT_c080873c) &&
     (iVar16 = capable(0x18), iVar16 == 0)) {
    puVar5 = (undefined4 *)0xfffffff5;
    iVar16 = capable(0x15);
    if (iVar16 == 0) goto LAB_c041dc4c;
  }
  iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
  *(uint *)(iVar16 + 0xc) = *(uint *)(iVar16 + 0xc) & 0xffffefff;
  puVar5 = (undefined4 *)copy_creds(puVar4,param_1);
  if ((int)puVar5 < 0) goto LAB_c041dc4c;
  if (_DAT_c0837b94 < _DAT_c0837b8c) {
    puVar4[0x112] = 0;
    if (DAT_c08008dc != 0) {
      __delayacct_tsk_init(puVar4);
    }
    puVar4[0x94] = 0;
    puVar4[0x7e] = puVar4 + 0x7e;
    puVar4[0x7f] = puVar4 + 0x7e;
    puVar4[3] = puVar4[3] & 0xfffffedf | 0x40;
    puStack_74 = puVar4 + 0x80;
    puVar4[0xd9] = 0;
    puVar4[0x80] = puStack_74;
    puVar4[0x81] = puStack_74;
    puVar4[0xd8] = 0;
    puVar4[0xa6] = 0;
    puVar4[0xaa] = 0;
    puVar4[0xd6] = puVar4 + 0xd6;
    puVar4[0xd7] = puVar4 + 0xd6;
    puVar4[0xa0] = 0;
    puVar4[0xa1] = 0;
    puVar4[0x9a] = 0;
    puVar4[0x9b] = 0;
    puVar4[0x98] = 0;
    puVar4[0x99] = 0;
    puVar4[0x9e] = 0;
    puVar4[0x9f] = 0;
    puVar4[0x9c] = 0;
    puVar4[0x9d] = 0;
    puVar4[0xa4] = 0;
    puVar4[0xa5] = 0;
    puVar4[0xa2] = 0;
    puVar4[0xa3] = 0;
    puVar4[0xa8] = 0;
    puVar4[0xa9] = 0;
    iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
    uVar10 = *(undefined4 *)(iVar16 + 0x45c);
    puVar4[0x118] = *(undefined4 *)(iVar16 + 0x458);
    puVar4[0x119] = uVar10;
    __memzero(puVar4 + 0xee,0x38);
    acct_clear_integrals(puVar4);
    puVar4[0xba] = puVar4 + 0xba;
    puVar4[0xb6] = 0;
    puVar4[0xb7] = 0;
    puVar4[0xb4] = 0;
    puVar4[0xb5] = 0;
    puVar4[0xb8] = 0;
    puVar4[0xb9] = 0;
    puVar4[0xbc] = puVar4 + 0xbc;
    puVar4[0xea] = 0;
    puVar4[0xde] = 0;
    puVar4[0xbb] = puVar4 + 0xba;
    puVar4[0xbd] = puVar4 + 0xbc;
    puVar4[0xbe] = puVar4 + 0xbe;
    puVar4[0xbf] = puVar4 + 0xbe;
    cgroup_fork(puVar4);
    puVar4[0x103] = 0;
    puVar4[0x11a] = 0;
    puVar4[0x104] = 0xffffffff;
    puVar4[0x105] = 0xffffffff;
    puVar5 = (undefined4 *)sched_fork(param_1,puVar4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar4[0xc9] = puVar4 + 0xc9;
      puVar4[0xca] = puVar4 + 0xc9;
      puVar5 = (undefined4 *)copy_semundo(param_1,puVar4);
      if (puVar5 == (undefined4 *)0x0) {
        iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
        piVar7 = *(int **)(iVar16 + 0x330);
        apuStack_2c[0] = puVar5;
        if (piVar7 == (int *)0x0) {
LAB_c041dd04:
          piVar7 = *(int **)(iVar16 + 0x32c);
          if ((int)(param_1 << 0x16) < 0) {
            if (piVar7[3] == 0) {
              *piVar7 = *piVar7 + 1;
LAB_c041dd1c:
              if ((int)(param_1 << 0x14) < 0) {
                piVar7 = *(int **)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x33c);
                HintPreloadData(piVar7);
                do {
                  ExclusiveAccess(piVar7);
                  bVar18 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar18);
                *piVar7 = *piVar7 + 1;
LAB_c041dd48:
                if (uStack_78 == 0) {
                  puVar5 = (undefined4 *)kmem_cache_alloc(_DAT_c0837b88,0x24080c0);
                  puVar4[0xce] = puVar5;
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar5[3] = puVar4 + 0x92;
                    puVar5[4] = puVar4 + 0x92;
                    puVar4[0x92] = puVar5 + 3;
                    puVar4[0x93] = puVar5 + 3;
                    puVar5[1] = 1;
                    puVar5[2] = 1;
                    *puVar5 = 1;
                    __init_waitqueue_head(puVar5 + 5,"&sig->wait_chldexit",&DAT_c0837b98);
                    puVar5[8] = puVar5 + 8;
                    puVar5[9] = puVar5 + 8;
                    puVar5[7] = puVar4;
                    puVar5[0x13] = puVar5 + 0x13;
                    puVar5[0x14] = puVar5 + 0x13;
                    puVar5[0x58] = 0;
                    puVar5[0x59] = 0;
                    puVar5[0x56] = 0;
                    puVar5[0x57] = 0;
                    puVar5[0xb] = uStack_78;
                    puVar5[10] = uStack_78;
                    puVar5[0x49] = uStack_78;
                    hrtimer_init(puVar5 + 0x16,1);
                    puVar5[0x1e] = 0xc0445b25;
                    mmiocpy(puVar5 + 0x78,
                            (void *)(*(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) +
                                             0x338) + 0x1e0),0x80);
                    if (puVar5[0x78] != -1) {
                      puVar5[0x3d] = uStack_78;
                      *(undefined1 *)(puVar5 + 0x38) = 1;
                      puVar5[0x3c] = puVar5[0x78] * 1000000000;
                    }
                    puVar5[0x40] = puVar5 + 0x40;
                    puVar5[0x41] = puVar5 + 0x40;
                    iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
                    puVar5[0x42] = puVar5 + 0x42;
                    puVar5[0x43] = puVar5 + 0x42;
                    puVar5[0x44] = puVar5 + 0x44;
                    puVar5[0x45] = puVar5 + 0x44;
                    iVar3 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
                    *(undefined2 *)((int)puVar5 + 0x28e) =
                         *(undefined2 *)(*(int *)(iVar16 + 0x338) + 0x28e);
                    *(undefined2 *)(puVar5 + 0xa4) =
                         *(undefined2 *)(*(int *)(iVar3 + 0x338) + 0x290);
                    bVar1 = *(byte *)(*(int *)(iVar3 + 0x338) + 0x44);
                    bVar17 = bVar1 & 3;
                    if ((bVar1 & 3) != 0) {
                      bVar17 = 1;
                    }
                    *(byte *)(puVar5 + 0x11) = *(byte *)(puVar5 + 0x11) & 0xfd | (bVar17 & 1) << 1;
                    __mutex_init(puVar5 + 0xa6,"&sig->cred_guard_mutex",&DAT_c0837b98);
                    goto LAB_c041de9e;
                  }
                  puVar5 = (undefined4 *)&DAT_fffffff4;
                }
                else {
LAB_c041de9e:
                  puVar4[0xb2] = 0;
                  puVar4[0xb3] = 0;
                  puVar4[0xab] = 0;
                  puVar4[0xac] = 0;
                  puVar4[0x5e] = 0;
                  puVar4[0x5f] = 0;
                  puStack_70 = *(undefined4 **)
                                (*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x178);
                  if (puStack_70 == (undefined4 *)0x0) {
LAB_c041def8:
                    puVar5 = (undefined4 *)copy_namespaces(param_1,puVar4);
                    if (puVar5 == (undefined4 *)0x0) {
                      piVar7 = *(int **)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x3a8);
                      if (piVar7 == (int *)0x0) {
LAB_c041df28:
                        puVar5 = (undefined4 *)copy_thread(param_1,param_2,param_3,puVar4);
                        if (puVar5 == (undefined4 *)0x0) {
                          if ((param_5 == (undefined4 *)&DAT_c0808f84) ||
                             (puVar5 = (undefined4 *)alloc_pid(*(undefined4 *)(puVar4[0xcd] + 0x10))
                             , param_5 = puVar5, puVar5 < (undefined4 *)0xfffff001)) {
                            uVar8 = param_1 & 0x4100;
                            bVar18 = uVar8 == 0x100;
                            puVar4[0xe7] = 0;
                            if (bVar18) {
                              uVar8 = 2;
                            }
                            puVar4[0x109] = 0;
                            if (bVar18) {
                              puVar4[0xdb] = 0;
                              puVar4[0xdc] = uVar8;
                            }
                            puVar4[0x10c] = 0;
                            puVar4[0x10a] = puVar4 + 0x10a;
                            puVar4[0x10b] = puVar4 + 0x10a;
                            if (bVar18) {
                              puVar4[0xda] = 0;
                            }
                            disableIRQinterrupts();
                            *(uint *)puVar4[1] = *(uint *)puVar4[1] & 0xffffffef;
                            uVar10 = 0;
                            if (param_5 != (undefined4 *)0x0) {
                              uVar10 = param_5[7];
                            }
                            puVar4[0x7a] = uVar10;
                            if (uStack_78 == 0) {
                              if (uVar14 == 0) {
                                uVar14 = param_1 & 0xff;
                              }
                              else {
                                uVar14 = *(uint *)(*(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000)
                                                                    + 0xc) + 0x208) + 0x1a0);
                              }
                              puVar4[0x68] = uVar14;
                              puVar4[0x82] = puVar4;
                              puVar4[0x7b] = uVar10;
                            }
                            else {
                              puVar4[0x68] = 0xffffffff;
                              puVar4[0x82] = *(undefined4 *)
                                              (*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) +
                                              0x208);
                              puVar4[0x7b] = *(undefined4 *)
                                              (*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) +
                                              0x1ec);
                            }
                            puVar15 = puVar4 + 0x90;
                            puVar4[0x113] = 0;
                            puVar4[0x115] = 0;
                            puVar4[0x69] = 0;
                            puVar4[0xdd] = 0;
                            puVar4[0x114] = 0x20;
                            puVar4[0x90] = puVar15;
                            puVar4[0x91] = puVar15;
                            *_DAT_c08410e8 = *_DAT_c08410e8 + 1;
                            if (_DAT_c08410c8 != 0) {
                              __percpu_down_read(&DAT_c08410c8);
                            }
                            puVar5 = (undefined4 *)cgroup_can_fork(puVar4);
                            if (puVar5 == (undefined4 *)0x0) {
                              ktime_get(&uStack_38);
                              puVar4[0xae] = uStack_38;
                              puVar4[0xaf] = uStack_34;
                              ktime_get_with_offset(&uStack_38,1);
                              puVar4[0xb0] = uStack_38;
                              puVar4[0xb1] = uStack_34;
                              disableIRQinterrupts();
                              uVar14 = (uint)&uStack_78 & 0xffffe000;
                              if ((param_1 & 0x18000) == 0) {
                                iVar16 = *(int *)(uVar14 + 0xc);
                                puVar4[0x7c] = iVar16;
                                uVar10 = *(undefined4 *)(iVar16 + 0x380);
                              }
                              else {
                                puVar4[0x7c] = *(undefined4 *)(*(int *)(uVar14 + 0xc) + 0x1f0);
                                uVar10 = *(undefined4 *)(*(int *)(uVar14 + 0xc) + 0x37c);
                              }
                              puVar4[0xdf] = uVar10;
                              recalc_sigpending();
                              uVar14 = (uint)&uStack_78 & 0xffffe000;
                              if (**(int **)(*(int *)(uVar14 + 0xc) + 4) << 0x1f < 0) {
                                puVar5 = (undefined4 *)0xfffffdff;
                              }
                              else {
                                if (param_5 == (undefined4 *)0x0) {
                                  iVar16 = 0;
                                }
                                else {
                                  iVar16 = param_5[param_5[1] * 4 + 8];
                                }
                                if (*(int *)(iVar16 + 0x18) < 0) {
                                  if (puVar4[0x7a] == 0) goto LAB_c041e1ea;
                                  if ((param_1 & 0x2000) == 0 && param_6 == 0) {
                                    puVar4[0x6a] = 0;
                                    puVar4[4] = 0;
                                    puVar4[0x7d] = puVar4[0x7c];
                                    puVar4[0x85] = puVar4 + 0x85;
                                    puVar4[0x86] = puVar4 + 0x85;
                                    puVar4[0x83] = puVar4 + 0x83;
                                    puVar4[0x84] = puVar4 + 0x83;
LAB_c041e0fe:
                                    puVar4[0xc0] = 0;
                                  }
                                  else {
                                    puVar4[0x85] = puVar4 + 0x85;
                                    puVar4[0x86] = puVar4 + 0x85;
                                    puVar4[0x7d] = puVar4[0x7c];
                                    puVar4[0x83] = puVar4 + 0x83;
                                    puVar4[0x84] = puVar4 + 0x83;
                                    puVar4[0x6a] = 0;
                                    puVar4[4] = 0;
                                    iVar16 = *(int *)(*(int *)(uVar14 + 0xc) + 0x10);
                                    if (iVar16 == 0) goto LAB_c041e0fe;
                                    puVar4[4] = iVar16;
                                    __ptrace_link(puVar4,*(undefined4 *)
                                                          (*(int *)(uVar14 + 0xc) + 500),
                                                  *(undefined4 *)(*(int *)(uVar14 + 0xc) + 0x300));
                                    if ((int)(puVar4[4] << 0xf) < 0) {
                                      task_set_jobctl_pending(puVar4,0x80000);
                                    }
                                    else {
                                      puVar4[0xd8] = puVar4[0xd8] | 0x40000;
                                    }
                                    disableIRQinterrupts();
                                    *(uint *)puVar4[1] = *(uint *)puVar4[1] | 1;
                                  }
                                  uVar14 = (uint)&uStack_78 & 0xffffe000;
                                  puVar4[0x89] = param_5;
                                  if ((int)puVar4[0x68] < 0) {
                                    iVar16 = *(int *)(*(int *)(uVar14 + 0xc) + 0x338);
                                    *(int *)(iVar16 + 8) = *(int *)(iVar16 + 8) + 1;
                                    piVar7 = (int *)(*(int *)(*(int *)(uVar14 + 0xc) + 0x338) + 4);
                                    HintPreloadData(piVar7);
                                    do {
                                      ExclusiveAccess(piVar7);
                                      bVar18 = (bool)hasExclusiveAccess(piVar7);
                                    } while (!bVar18);
                                    *piVar7 = *piVar7 + 1;
                                    piVar7 = *(int **)(*(int *)(uVar14 + 0xc) + 0x338);
                                    HintPreloadData(piVar7);
                                    do {
                                      ExclusiveAccess(piVar7);
                                      bVar18 = (bool)hasExclusiveAccess(piVar7);
                                    } while (!bVar18);
                                    *piVar7 = *piVar7 + 1;
                                    iVar16 = puVar4[0x82];
                                    puVar5 = *(undefined4 **)(iVar16 + 0x244);
                                    puVar4[0x90] = iVar16 + 0x240;
                                    puVar4[0x91] = puVar5;
                                    *puVar5 = puVar15;
                                    *(undefined4 **)(iVar16 + 0x244) = puVar15;
                                    iVar16 = puVar4[0xce];
                                    puVar5 = *(undefined4 **)(iVar16 + 0x10);
                                    puVar4[0x92] = iVar16 + 0xc;
                                    puVar4[0x93] = puVar5;
                                    *puVar5 = puVar4 + 0x92;
                                    *(undefined4 **)(iVar16 + 0x10) = puVar4 + 0x92;
                                  }
                                  else {
                                    puVar4[0x8c] = *(undefined4 *)
                                                    (*(int *)(*(int *)(uVar14 + 0xc) + 0x208) +
                                                    0x230);
                                    puVar4[0x8f] = *(undefined4 *)
                                                    (*(int *)(*(int *)(uVar14 + 0xc) + 0x208) +
                                                    0x23c);
                                    if (param_5[param_5[1] * 4 + 7] == 1) {
                                      if (param_5 == (undefined4 *)0x0) {
                                        iVar16 = 0;
                                      }
                                      else {
                                        iVar16 = param_5[param_5[1] * 4 + 8];
                                      }
                                      *(undefined4 **)(iVar16 + 0x1c) = puVar4;
                                      *(uint *)(puVar4[0xce] + 0x40) =
                                           *(uint *)(puVar4[0xce] + 0x40) | 0x40;
                                    }
                                    *(undefined4 **)(puVar4[0xce] + 0x88) = param_5;
                                    iVar3 = puVar4[0xce];
                                    iVar16 = *(int *)(*(int *)(*(int *)(uVar14 + 0xc) + 0x338) +
                                                     0x120);
                                    if (iVar16 != 0) {
                                      piVar7 = (int *)(iVar16 + 4);
                                      HintPreloadData(piVar7);
                                      do {
                                        ExclusiveAccess(piVar7);
                                        iVar9 = *piVar7;
                                        bVar18 = (bool)hasExclusiveAccess(piVar7);
                                      } while (!bVar18);
                                      *piVar7 = iVar9 + 1;
                                      if ((iVar9 + 1 < 2) && (DAT_c08346cd == '\0')) {
                                        DAT_c08346cd = '\x01';
                                        warn_slowpath_null("include/linux/kref.h",0x2e);
                                      }
                                    }
                                    *(int *)(iVar3 + 0x120) = iVar16;
                                    iVar16 = puVar4[0x7c];
                                    puVar5 = *(undefined4 **)(iVar16 + 0x1fc);
                                    *(undefined4 **)(iVar16 + 0x1fc) = puStack_74;
                                    puVar4[0x80] = iVar16 + 0x1f8;
                                    puVar4[0x81] = puVar5;
                                    *puVar5 = puStack_74;
                                    puVar4[0x5c] = &DAT_c0803ee0;
                                    puVar4[0x5d] = DAT_c0803ee4;
                                    *DAT_c0803ee4 = puVar4 + 0x5c;
                                    DAT_c0803ee4 = puVar4 + 0x5c;
                                    attach_pid(puVar4,1);
                                    attach_pid(puVar4,2);
                                    DAT_c0806844 = DAT_c0806844 + 1;
                                  }
                                  attach_pid(puVar4,0);
                                  puVar13[5] = puVar13[5] + 1;
LAB_c041e1ea:
                                  puVar13[7] = puVar13[7] + 1;
                                  enableIRQinterrupts();
                                  cgroup_post_fork(puVar4);
                                  if (_DAT_c08410c8 == 0) {
                                    *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
                                    return puVar4;
                                  }
                                  __percpu_up_read(&DAT_c08410c8);
                                  return puVar4;
                                }
                                puVar5 = (undefined4 *)&DAT_fffffff4;
                              }
                              enableIRQinterrupts();
                              cgroup_cancel_fork(puVar4);
                            }
                            if (_DAT_c08410c8 == 0) {
                              *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
                            }
                            else {
                              __percpu_up_read(&DAT_c08410c8);
                            }
                            if (param_5 != (undefined4 *)&DAT_c0808f84) {
                              free_pid(param_5);
                            }
                          }
                          exit_thread(puVar4);
                        }
                        if (puVar4[0xea] != 0) {
                          exit_io_context(puVar4);
                        }
                      }
                      else {
                        if ((int)param_1 < 0) {
                          if ((*piVar7 < 1) && (DAT_c08346ca == '\0')) {
                            DAT_c08346ca = '\x01';
                            warn_slowpath_null("include/linux/iocontext.h",0x82);
                          }
                          if ((piVar7[1] < 1) && (DAT_c08346cb == '\0')) {
                            DAT_c08346cb = '\x01';
                            warn_slowpath_null("include/linux/iocontext.h",0x83);
                          }
                          HintPreloadData(piVar7);
                          do {
                            ExclusiveAccess(piVar7);
                            bVar18 = (bool)hasExclusiveAccess(piVar7);
                          } while (!bVar18);
                          *piVar7 = *piVar7 + 1;
                          piVar6 = piVar7 + 1;
                          HintPreloadData(piVar6);
                          do {
                            ExclusiveAccess(piVar6);
                            bVar18 = (bool)hasExclusiveAccess(piVar6);
                          } while (!bVar18);
                          *piVar6 = *piVar6 + 1;
                          if ((piVar7[2] < 1) && (DAT_c08346cc == '\0')) {
                            DAT_c08346cc = '\x01';
                            warn_slowpath_null("include/linux/iocontext.h",0x8c);
                          }
                          piVar6 = piVar7 + 2;
                          HintPreloadData(piVar6);
                          do {
                            ExclusiveAccess(piVar6);
                            bVar18 = (bool)hasExclusiveAccess(piVar6);
                          } while (!bVar18);
                          *piVar6 = *piVar6 + 1;
                          puVar4[0xea] = piVar7;
                          goto LAB_c041df28;
                        }
                        if (*(ushort *)(piVar7 + 3) >> 0xd == 0) goto LAB_c041df28;
                        iVar16 = get_task_io_context(puVar4,0x24000c0,0xffffffff);
                        if (iVar16 != 0) {
                          *(short *)(iVar16 + 0xc) = (short)piVar7[3];
                          put_io_context();
                          goto LAB_c041df28;
                        }
                        puVar5 = (undefined4 *)&DAT_fffffff4;
                      }
                      exit_task_namespaces(puVar4);
                    }
                    if (puVar4[0x5e] != 0) {
                      mmput();
                    }
                  }
                  else {
                    __memzero(puVar4 + 0x62,0x10);
                    if ((int)(param_1 << 0x17) < 0) {
                      piVar7 = puStack_70 + 10;
                      HintPreloadData(piVar7);
                      do {
                        ExclusiveAccess(piVar7);
                        bVar18 = (bool)hasExclusiveAccess(piVar7);
                      } while (!bVar18);
                      *piVar7 = *piVar7 + 1;
LAB_c041def2:
                      puVar4[0x5e] = puStack_70;
                      puVar4[0x5f] = puStack_70;
                      goto LAB_c041def8;
                    }
                    puStack_44 = *(undefined4 **)
                                  (*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x178);
                    puStack_70 = (undefined4 *)kmem_cache_alloc(_DAT_c0837b80,0x24000c0);
                    puVar5 = puStack_44;
                    if (puStack_70 == (undefined4 *)0x0) {
LAB_c041e6d0:
                      puVar5 = (undefined4 *)&DAT_fffffff4;
                    }
                    else {
                      mmiocpy(puStack_70,puStack_44,0x1a0);
                      iVar16 = mm_init_constprop_0(puStack_70);
                      if (iVar16 == 0) goto LAB_c041e6d0;
                      puStack_3c = puVar5 + 0xe;
                      iVar16 = down_write_killable(puStack_3c);
                      puVar5 = puStack_44;
                      if (iVar16 == 0) {
                        puStack_40 = puStack_70 + 0xe;
                        flush_cache_mm(puStack_44);
                        puStack_68 = puStack_70 + 1;
                        puStack_64 = puStack_70;
                        down_write(puStack_40);
                        uVar10 = get_mm_exe_file(puVar5);
                        puVar2 = puStack_44;
                        puVar12 = puStack_68;
                        puVar15 = puStack_70;
                        puStack_70[0x62] = uVar10;
                        puStack_70[0x15] = puVar5[0x15];
                        puStack_70[0x18] = puVar5[0x18];
                        puStack_70[0x19] = puVar5[0x19];
                        puStack_70[0x1a] = puVar5[0x1a];
                        piVar7 = (int *)*puVar5;
                        if (piVar7 != (int *)0x0) {
                          puStack_68 = (undefined4 *)&DAT_c0837b80;
                          uStack_60 = 0x24000c0;
                          uStack_5c = 0xfff7cdff;
                          iVar16 = 0;
                          pvStack_6c = (void *)0x0;
                          puVar5 = puStack_64;
                          uStack_58 = uVar14;
                          puStack_54 = puVar4;
                          uStack_50 = param_1;
                          uStack_4c = param_2;
                          uStack_48 = param_3;
                          do {
                            uVar14 = piVar7[10];
                            if ((uVar14 & 0x20000) == 0) {
                              uVar8 = 0;
                              if ((uVar14 & 0x100000) == 0) {
LAB_c041e414:
                                __dest = (void *)kmem_cache_alloc(puStack_68[6],uStack_60);
                                if (__dest == (void *)0x0) {
                                  puVar4 = puStack_54;
                                  param_1 = uStack_50;
                                  param_2 = uStack_4c;
                                  param_3 = uStack_48;
                                  puVar13 = puStack_68;
                                  uVar14 = uStack_58;
                                }
                                else {
                                  mmiocpy(__dest,piVar7,0x58);
                                  *(undefined4 **)((int)__dest + 0x20) = puVar15;
                                  *(int *)((int)__dest + 0x3c) = (int)__dest + 0x3c;
                                  *(int *)((int)__dest + 0x40) = (int)__dest + 0x3c;
                                  iVar3 = anon_vma_fork(__dest,piVar7);
                                  param_3 = uStack_48;
                                  param_2 = uStack_4c;
                                  param_1 = uStack_50;
                                  puVar4 = puStack_54;
                                  uVar14 = uStack_58;
                                  puVar13 = puStack_68;
                                  if (iVar3 == 0) {
                                    iVar3 = *(int *)((int)__dest + 0x50);
                                    *(undefined4 *)((int)__dest + 8) = 0;
                                    *(undefined4 *)((int)__dest + 0xc) = 0;
                                    *(uint *)((int)__dest + 0x28) =
                                         *(uint *)((int)__dest + 0x28) & uStack_5c;
                                    if (iVar3 != 0) {
                                      piVar6 = (int *)(iVar3 + 0x18);
                                      puStack_64 = *(undefined4 **)(iVar3 + 0x8c);
                                      HintPreloadData(piVar6);
                                      do {
                                        ExclusiveAccess(piVar6);
                                        bVar18 = (bool)hasExclusiveAccess(piVar6);
                                      } while (!bVar18);
                                      *piVar6 = *piVar6 + 1;
                                      if (*(int *)((int)__dest + 0x28) << 0x14 < 0) {
                                        piVar6 = (int *)(*(int *)(iVar3 + 0x10) + 0xb8);
                                        HintPreloadData(piVar6);
                                        do {
                                          ExclusiveAccess(piVar6);
                                          bVar18 = (bool)hasExclusiveAccess(piVar6);
                                        } while (!bVar18);
                                        *piVar6 = *piVar6 + -1;
                                      }
                                      puVar13 = puStack_64 + 5;
                                      down_write(puVar13);
                                      if ((*(uint *)((int)__dest + 0x28) & 8) != 0) {
                                        piVar6 = puStack_64 + 3;
                                        HintPreloadData(piVar6);
                                        do {
                                          ExclusiveAccess(piVar6);
                                          bVar18 = (bool)hasExclusiveAccess(piVar6);
                                        } while (!bVar18);
                                        *piVar6 = *piVar6 + 1;
                                      }
                                      disableIRQinterrupts();
                                      vma_interval_tree_insert_after(__dest,piVar7,puStack_64 + 4);
                                      enableIRQinterrupts();
                                      up_write(puVar13);
                                    }
                                    *puVar5 = __dest;
                                    puVar5 = (undefined4 *)((int)__dest + 8);
                                    *(void **)((int)__dest + 0xc) = pvStack_6c;
                                    __vma_link_rb(puVar15,__dest,puVar12,iVar16);
                                    puVar15[0xd] = puVar15[0xd] + 1;
                                    puVar12 = (undefined4 *)((int)__dest + 0x14);
                                    iVar3 = copy_page_range(puVar15,puVar2,piVar7);
                                    iVar16 = (int)__dest + 0x10;
                                    if ((*(undefined4 **)((int)__dest + 0x48) != (undefined4 *)0x0)
                                       && (pcVar11 = (code *)**(undefined4 **)((int)__dest + 0x48),
                                          pcVar11 != (code *)0x0)) {
                                      (*pcVar11)(__dest);
                                    }
                                    if (iVar3 == 0) {
                                      pvStack_6c = __dest;
                                      goto LAB_c041e522;
                                    }
                                    puVar4 = puStack_54;
                                    param_1 = uStack_50;
                                    param_2 = uStack_4c;
                                    param_3 = uStack_48;
                                    puVar13 = puStack_68;
                                    uVar14 = uStack_58;
                                    goto LAB_c041e53c;
                                  }
                                  kmem_cache_free(puStack_68[6],__dest);
                                }
                              }
                              else {
                                uVar8 = (uint)(piVar7[1] - *piVar7) >> 0xc;
                                uVar10 = cap_vm_enough_memory(puVar2,uVar8);
                                iVar3 = __vm_enough_memory(puVar2,uVar8,uVar10);
                                if (iVar3 == 0) goto LAB_c041e414;
                                uVar8 = 0;
                                puVar4 = puStack_54;
                                param_1 = uStack_50;
                                param_2 = uStack_4c;
                                param_3 = uStack_48;
                                puVar13 = puStack_68;
                                uVar14 = uStack_58;
                              }
                              uVar8 = -uVar8;
                              bVar18 = CARRY4(_DAT_c08423a8,uVar8);
                              _DAT_c08423a8 = _DAT_c08423a8 + uVar8;
                              _DAT_c08423ac = _DAT_c08423ac + ((int)uVar8 >> 0x1f) + (uint)bVar18;
                              iVar3 = -0xc;
                              goto LAB_c041e53c;
                            }
                            vm_stat_account(puVar15,uVar14,-((uint)(piVar7[1] - *piVar7) >> 0xc));
LAB_c041e522:
                            piVar7 = (int *)piVar7[2];
                          } while (piVar7 != (int *)0x0);
                          puVar4 = puStack_54;
                          param_1 = uStack_50;
                          param_2 = uStack_4c;
                          param_3 = uStack_48;
                          puVar13 = puStack_68;
                          uVar14 = uStack_58;
                        }
                        iVar3 = 0;
LAB_c041e53c:
                        pvStack_6c = (void *)iVar3;
                        up_write(puStack_40);
                        DataSynchronizationBarrier(6);
                        coprocessor_moveto(0xf,0,2,(uint)*(byte *)(puStack_44 + 0x58),in_cr8,in_cr7)
                        ;
                        DataSynchronizationBarrier(7);
                        up_write(puStack_3c,extraout_r1,(uint)*(byte *)(puStack_44 + 0x58));
                        if (pvStack_6c == (void *)0x0) {
                          puStack_70[0x14] = puStack_70[0x15];
                          puStack_70[0x13] = puStack_70[0x51] + puStack_70[0x52] + puStack_70[0x54];
                          if ((puStack_70[0x55] == 0) ||
                             (iVar16 = try_module_get(*(undefined4 *)(puStack_70[0x55] + 8)),
                             iVar16 != 0)) goto LAB_c041def2;
                        }
                      }
                      puVar5 = (undefined4 *)&DAT_fffffff4;
                      puStack_70[0x55] = 0;
                      mmput();
                    }
                  }
                  if (uStack_78 == 0) {
                    iVar16 = puVar4[0xce];
                    if (*(int *)(iVar16 + 0x288) != 0) {
                      kmem_cache_free(_DAT_c08422ec);
                    }
                    iVar3 = *(int *)(iVar16 + 0x294);
                    if (iVar3 != 0) {
                      piVar7 = (int *)(iVar3 + 0x2c);
                      HintPreloadData(piVar7);
                      do {
                        ExclusiveAccess(piVar7);
                        iVar9 = *piVar7;
                        bVar18 = (bool)hasExclusiveAccess(piVar7);
                      } while (!bVar18);
                      *piVar7 = iVar9 + -1;
                      if (iVar9 + -1 == 0) {
                        *(int *)(iVar3 + 0x194) = iVar3 + 0x194;
                        *(int *)(iVar3 + 0x198) = iVar3 + 0x194;
                        *(undefined4 *)(iVar3 + 0x19c) = 0xc041d1a1;
                        *(undefined4 *)(iVar3 + 400) = 0xffffffe0;
                        queue_work_on(1,0,iVar3 + 400);
                      }
                    }
                    kmem_cache_free(puVar13[2],iVar16);
                  }
                }
                __cleanup_sighand(puVar4[0xcf]);
              }
              else {
                puVar5 = (undefined4 *)kmem_cache_alloc(_DAT_c0837b90,0x24000c0);
                puVar4[0xcf] = puVar5;
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = 1;
                  disableIRQinterrupts();
                  mmiocpy(puVar5 + 1,
                          (void *)(*(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x33c)
                                  + 4),0x500);
                  enableIRQinterrupts();
                  goto LAB_c041dd48;
                }
                puVar5 = (undefined4 *)&DAT_fffffff4;
              }
              exit_fs(puVar4);
            }
            else {
              puVar5 = (undefined4 *)0xfffffff5;
            }
          }
          else {
            iVar16 = copy_fs_struct();
            puVar4[0xcb] = iVar16;
            if (iVar16 != 0) goto LAB_c041dd1c;
            puVar5 = (undefined4 *)&DAT_fffffff4;
          }
          exit_files(puVar4);
        }
        else {
          if ((int)(param_1 << 0x15) < 0) {
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              bVar18 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar18);
            *piVar7 = *piVar7 + 1;
          }
          else {
            iVar16 = dup_fd(piVar7,apuStack_2c);
            if (iVar16 != 0) {
              puVar4[0xcc] = iVar16;
              iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
              goto LAB_c041dd04;
            }
          }
          puVar5 = apuStack_2c[0];
          if (apuStack_2c[0] == (undefined4 *)0x0) {
            iVar16 = *(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc);
            goto LAB_c041dd04;
          }
        }
        exit_sem(puVar4);
      }
    }
    if (puVar4[0x112] != 0) {
      kmem_cache_free(_DAT_c08422e4);
    }
    puVar4[0x112] = 0;
  }
  else {
    puVar5 = (undefined4 *)0xfffffff5;
  }
  piVar7 = (int *)(*(int *)(puVar4[0xc2] + 100) + 4);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar18 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar18);
  *piVar7 = *piVar7 + -1;
  exit_creds(puVar4);
LAB_c041dc4c:
  *puVar4 = 0x40;
  free_task(puVar4);
  return puVar5;
}
