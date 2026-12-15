// 功能：epoll 唤醒回调：目标文件 poll_wait 就绪时被调用，根据 epitem 注册的 events 与回调立即掩码判断是否唤醒，将 epitem 挂入 ep->ovflist 或 ep->rdllist，唤醒 ep->wq 等待队列并触发嵌套 epoll 的递归唤醒；对 EPOLLEXCLUSIVE 等待项限制唤醒数量，遇上 POLLFREE（0x4000）时从等待队列摘除该等待项，返回唤醒标记
// 名称：ep_poll_callback
// 地址：0xc04ba700
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ep_poll_callback(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + -4);
  iVar6 = *(int *)(iVar5 + 0x2c);
  disableIRQinterrupts();
  if ((*(uint *)(iVar5 + 0x40) & 0xfffffff) == 0) {
    uVar4 = 0;
  }
  else if ((param_4 == 0) || ((*(uint *)(iVar5 + 0x40) & param_4) != 0)) {
    if (*(int *)(iVar6 + 0x28) == -1) {
      iVar2 = iVar5 + 0xc;
      if (iVar2 == *(int *)(iVar5 + 0xc)) {
        piVar1 = *(int **)(iVar6 + 0x20);
        *(int *)(iVar6 + 0x20) = iVar2;
        *(int *)(iVar5 + 0xc) = iVar6 + 0x1c;
        *(int **)(iVar5 + 0x10) = piVar1;
        *piVar1 = iVar2;
      }
      if (iVar6 + 0xc == *(int *)(iVar6 + 0xc)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar5 + 0x40);
        if ((uVar4 & 0x10000000) == 0) {
          uVar4 = 0;
        }
        else if ((param_4 & 0x4000) == 0) {
          uVar3 = param_4 & 5;
          if (uVar3 == 1) {
            uVar4 = uVar4 & 1;
          }
          else if (uVar3 == 4) {
            uVar4 = (uVar4 & 7) >> 2;
          }
          else {
            uVar4 = (uint)(uVar3 == 0);
          }
        }
        else {
          uVar4 = 0;
        }
        __wake_up_locked(iVar6 + 0xc,3,1);
      }
      if (iVar6 + 0x14 != *(int *)(iVar6 + 0x14)) {
        ep_call_nested_constprop_0(&DAT_c0844960,0xc04ba1e9,0,iVar6 + 0x14,0);
      }
    }
    else {
      if (*(int *)(iVar5 + 0x14) == -1) {
        *(int *)(iVar5 + 0x14) = *(int *)(iVar6 + 0x28);
        *(int *)(iVar6 + 0x28) = iVar5;
      }
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  if ((*(uint *)(iVar5 + 0x40) & 0x10000000) == 0) {
    uVar4 = 1;
  }
  if ((param_4 & 0x4000) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0xc);
    *(int **)(iVar5 + 4) = piVar1;
    *piVar1 = iVar5;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar4;
}
