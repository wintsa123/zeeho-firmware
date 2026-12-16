// 功能：发送信号前的准备与过滤：处理 SIGKILL 等强制信号、清除被忽略或屏蔽的信号、处理停止与继续类信号的队列清理，返回信号是否应继续传递。
// 名称：prepare_signal
// 地址：0xc04255bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint prepare_signal(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_28;
  uint uStack_24;

  iVar6 = *(int *)(param_2 + 0x338);
  uStack_24 = *(uint *)(iVar6 + 0x40) & 0xc;
  if (uStack_24 == 0) {
    if (param_1 < 0x20) {
      uVar4 = param_1 - 1;
      uVar2 = 0x3c0000U >> (uVar4 & 0xff) & 1;
      if (uVar2 == 0) {
        if (param_1 == 0x12) {
          uStack_28 = 0x3c0000;
          uStack_24 = uVar2;
          flush_sigqueue_mask(&uStack_28,iVar6 + 0x20);
          piVar1 = (int *)(*(int *)(param_2 + 0x338) + 0xc);
          piVar3 = (int *)*piVar1;
          if (piVar3 != piVar1) {
            do {
              flush_sigqueue_mask(&uStack_28,piVar3 + 0x44);
              task_clear_jobctl_pending(piVar3 + -0x92,0x20000);
              if (piVar3[-0x8e] << 0xf < 0) {
                ptrace_trap_notify(piVar3 + -0x92,4);
              }
              else {
                wake_up_state();
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)(*(int *)(param_2 + 0x338) + 0xc));
          }
          uVar2 = *(uint *)(iVar6 + 0x40);
          if ((int)(uVar2 << 0x1f) < 0) {
            uVar5 = 0x20;
          }
          else {
            uVar5 = 0x10;
            if (*(int *)(iVar6 + 0x3c) == 0) {
              uVar4 = 0x11;
              goto LAB_c04255de;
            }
          }
          if ((uVar2 & 0xc) != 0) {
            warn_slowpath_null("include/linux/sched.h",0x348);
            uVar2 = *(uint *)(iVar6 + 0x40);
          }
          *(undefined4 *)(iVar6 + 0x3c) = 0;
          uVar4 = 0x11;
          *(undefined4 *)(iVar6 + 0x30) = 0;
          *(uint *)(iVar6 + 0x40) = uVar2 & 0xffffffcc | uVar5 | 2;
        }
      }
      else {
        uStack_28 = 0x20000;
        flush_sigqueue_mask(&uStack_28,iVar6 + 0x20);
        piVar1 = (int *)(*(int *)(param_2 + 0x338) + 0xc);
        piVar3 = (int *)*piVar1;
        if (piVar1 != piVar3) {
          do {
            flush_sigqueue_mask(&uStack_28,piVar3 + 0x44);
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(param_2 + 0x338) + 0xc));
        }
      }
      goto LAB_c04255de;
    }
  }
  else if (-1 < (int)(*(uint *)(iVar6 + 0x40) << 0x1d)) {
    return (uint)(param_1 == 9);
  }
  uVar4 = param_1 - 1;
LAB_c04255de:
  iVar6 = param_2 + (uVar4 >> 5) * 4;
  if ((-1 < (int)((*(uint *)(iVar6 + 0x340) >> (uVar4 & 0x1f)) << 0x1f)) &&
     (-1 < (int)((*(uint *)(iVar6 + 0x348) >> (uVar4 & 0x1f)) << 0x1f))) {
    uVar2 = (uint)(param_1 != 9);
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    bVar7 = param_1 == 0x1f;
    if (param_1 < 0x20) {
      bVar7 = *(int *)(param_2 + 0x1ec) == 1;
    }
    iVar6 = *(int *)(uVar4 * 0x14 + *(int *)(param_2 + 0x33c) + 4);
    if ((bVar7) && ((int)((0x40100U >> (uVar4 & 0xff)) << 0x1f) < 0)) {
      return 0;
    }
    if (((uint)(iVar6 == 0) & *(uint *)(*(int *)(param_2 + 0x338) + 0x40) >> 6) == 0) {
      if (*(int *)(param_2 + 0xc) << 10 < 0) {
        if (iVar6 == 3) {
          uVar2 = (param_3 ^ 1) & 1;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) {
          return 0;
        }
      }
      if (iVar6 == 1) {
        return 0;
      }
    }
    else {
      param_3 = param_3 ^ 1;
      if (0x1f < param_1) {
        param_3 = param_3 | 1;
      }
      if (param_3 != 0) {
        return 0;
      }
      if ((0x40100U >> (uVar4 & 0xff) & 1) == 0) {
        return 0;
      }
    }
    if (param_1 < 0x20 && iVar6 == 0) {
      return 0x8430000U >> (uVar4 & 0xff) & 1 ^ 1;
    }
  }
  return 1;
}
