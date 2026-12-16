// 功能：exec 时冲刷旧执行环境：解除其他线程、切换 pid/信号处理、清空定时器、释放旧 mm 相关资源并准备新 mm 的 sighand，为装入新程序做进程状态重置
// 名称：flush_old_exec
// 地址：0xc0496634
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 flush_old_exec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_28;

  iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  iVar10 = *(int *)(iVar9 + 0x338);
  piVar11 = *(int **)(iVar9 + 0x33c);
  uStack_28 = param_4;
  if (iVar9 + 0x240 != *(int *)(iVar9 + 0x240)) {
    disableIRQinterrupts();
    if ((*(int *)(iVar10 + 0x40) << 0x1d < 0) || (*(int *)(iVar10 + 0x38) != 0)) {
      enableIRQinterrupts();
      return 0xfffffff5;
    }
    *(int *)(iVar10 + 0x38) = iVar9;
    iVar3 = zap_other_threads(iVar9);
    *(int *)(iVar10 + 0x34) = iVar3;
    if (*(int *)(iVar9 + 0x1a0) < 0) {
      iVar3 = iVar3 + -1;
      *(int *)(iVar10 + 0x34) = iVar3;
    }
    if (iVar3 != 0) {
      do {
        **(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 0xc) = 0x82;
        enableIRQinterrupts();
        schedule();
        if (*(int *)(iVar9 + 0x360) << 0x17 < 0) goto LAB_c04966b0;
        disableIRQinterrupts();
      } while (*(int *)(iVar10 + 0x34) != 0);
    }
    enableIRQinterrupts();
    if (*(int *)(iVar9 + 0x1a0) < 0) {
      iVar3 = *(int *)(iVar9 + 0x208);
      while( true ) {
        *_DAT_c08410e8 = *_DAT_c08410e8 + 1;
        if (_DAT_c08410c8 != 0) {
          __percpu_down_read(&DAT_c08410c8,0);
        }
        disableIRQinterrupts();
        *(undefined4 *)(iVar10 + 0x34) = 0xffffffff;
        if (*(int *)(iVar3 + 0x198) != 0) break;
        **(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 0xc) = 0x82;
        enableIRQinterrupts();
        if (_DAT_c08410c8 == 0) {
          *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
        }
        else {
          __percpu_up_read(&DAT_c08410c8);
        }
        schedule();
        if (*(int *)(iVar9 + 0x360) << 0x17 < 0) {
LAB_c04966b0:
          *(undefined4 *)(iVar10 + 0x34) = 0;
          *(undefined4 *)(iVar10 + 0x38) = 0;
          return 0xfffffff5;
        }
      }
      uVar8 = *(undefined4 *)(iVar3 + 700);
      *(undefined4 *)(iVar9 + 0x2b8) = *(undefined4 *)(iVar3 + 0x2b8);
      *(undefined4 *)(iVar9 + 700) = uVar8;
      uVar8 = *(undefined4 *)(iVar3 + 0x2c4);
      *(undefined4 *)(iVar9 + 0x2c0) = *(undefined4 *)(iVar3 + 0x2c0);
      *(undefined4 *)(iVar9 + 0x2c4) = uVar8;
      if ((*(int *)(iVar3 + 0x338) != *(int *)(iVar9 + 0x338)) ||
         (*(int *)(iVar9 + 0x224) == *(int *)(*(int *)(iVar3 + 0x338) + 0x88))) goto LAB_c0496888;
      *(undefined4 *)(iVar9 + 0x1e8) = *(undefined4 *)(iVar3 + 0x1e8);
      change_pid(iVar9,0,*(undefined4 *)(iVar3 + 0x224));
      transfer_pid(iVar3,iVar9,1);
      transfer_pid(iVar3,iVar9,2);
      *(undefined4 *)(iVar9 + 0x170) = *(undefined4 *)(iVar3 + 0x170);
      *(undefined4 *)(iVar9 + 0x174) = *(undefined4 *)(iVar3 + 0x174);
      **(int **)(iVar9 + 0x174) = iVar9 + 0x170;
      *(int *)(*(int *)(iVar9 + 0x170) + 4) = iVar9 + 0x170;
      iVar4 = *(int *)(iVar3 + 0x200);
      *(undefined4 *)(iVar3 + 0x174) = 0x200;
      *(int *)(iVar9 + 0x200) = iVar4;
      *(int *)(iVar4 + 4) = iVar9 + 0x200;
      piVar6 = *(int **)(iVar3 + 0x204);
      *(int **)(iVar9 + 0x204) = piVar6;
      *piVar6 = iVar9 + 0x200;
      *(int *)(iVar3 + 0x200) = iVar3 + 0x200;
      *(int *)(iVar3 + 0x204) = iVar3 + 0x200;
      *(int *)(iVar9 + 0x208) = iVar9;
      *(int *)(iVar3 + 0x208) = iVar9;
      *(undefined4 *)(iVar9 + 0x1a0) = 0x11;
      *(undefined4 *)(iVar3 + 0x1a0) = 0xffffffff;
      if (*(int *)(iVar3 + 0x198) != 0x20) goto LAB_c0496888;
      *(undefined4 *)(iVar3 + 0x198) = 0x10;
      if (*(int *)(iVar3 + 0x10) != 0) {
        __wake_up_parent(iVar3,*(undefined4 *)(iVar3 + 500));
      }
      enableIRQinterrupts();
      if (_DAT_c08410c8 == 0) {
        *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
      }
      else {
        __percpu_up_read(&DAT_c08410c8);
      }
      release_task(iVar3);
    }
    *(undefined4 *)(iVar10 + 0x34) = 0;
    *(undefined4 *)(iVar10 + 0x38) = 0;
  }
  *(undefined4 *)(iVar9 + 0x1a0) = 0x11;
  exit_itimers(iVar10);
  flush_itimer_signals();
  if (*piVar11 == 1) {
    iVar9 = *(int *)(iVar9 + 0x1a0);
  }
  else {
    puVar5 = (undefined4 *)kmem_cache_alloc(_DAT_c0837b90,0x24000c0);
    if (puVar5 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    *puVar5 = 1;
    mmiocpy(puVar5 + 1,piVar11 + 1,0x500);
    disableIRQinterrupts();
    *(undefined4 **)(iVar9 + 0x33c) = puVar5;
    enableIRQinterrupts();
    __cleanup_sighand(piVar11);
    iVar9 = *(int *)(iVar9 + 0x1a0);
  }
  if (iVar9 < 0) {
LAB_c0496888:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0496888);
    (*pcVar1)();
  }
  set_mm_exe_file(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x98));
  acct_arg_size(param_1,0);
  iVar3 = *(int *)(param_1 + 0x88);
  iVar10 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  iVar9 = *(int *)(iVar10 + 0x178);
  mm_release(iVar10,iVar9);
  if (iVar9 != 0) {
    down_read(iVar9 + 0x38);
    if (*(int *)(iVar9 + 0x17c) != 0) {
      up_read(iVar9 + 0x38);
      return 0xfffffffc;
    }
  }
  iVar12 = *(int *)(iVar10 + 0x17c);
  *(int *)(iVar10 + 0x178) = iVar3;
  *(int *)(iVar10 + 0x17c) = iVar3;
  iVar4 = _test_and_set_bit(0,iVar3 + 0x158);
  if (iVar3 != iVar12 || iVar4 == 0) {
    check_and_switch_context(iVar3,0);
  }
  iVar3 = *(int *)(iVar10 + 0x178);
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  __memzero(iVar10 + 0x188,0x10);
  if (iVar9 == 0) {
    piVar11 = (int *)(iVar12 + 0x2c);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      __mmdrop(iVar12);
    }
  }
  else {
    up_read(iVar9 + 0x38);
    if (iVar9 != iVar12) goto LAB_c0496888;
    uVar7 = *(int *)(iVar9 + 0x148) + *(int *)(iVar9 + 0x144) + *(int *)(iVar9 + 0x150);
    if (uVar7 < *(uint *)(iVar9 + 0x4c)) {
      uVar7 = *(uint *)(iVar9 + 0x4c);
    }
    if (*(uint *)(*(int *)(iVar10 + 0x338) + 0x198) < uVar7) {
      *(uint *)(*(int *)(iVar10 + 0x338) + 0x198) = uVar7;
    }
    mmput(iVar9);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(((uint)&uStack_28 & 0xffffe000) + 8) = 0xbf000000;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xfb9f7fbf;
  flush_thread();
  iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  *(uint *)(iVar9 + 0x1ac) = *(uint *)(iVar9 + 0x1ac) & ~*(uint *)(param_1 + 0xa4);
  do_close_on_exec(*(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x330));
  return 0;
}
