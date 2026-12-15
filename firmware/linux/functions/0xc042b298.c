// 功能：worker 进入空闲态：校验 worker 状态，设置 IDLE 标志并加入 idle 链表，更新池空闲计数，并按需启动空闲超时定时器。
// 名称：worker_enter_idle
// 地址：0xc042b298
// 组件：Linux
// 反编译器：Ghidra 12.2

void worker_enter_idle(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1[0xd] << 0x1d < 0) {
    if (DAT_c08346eb == '\0') {
      DAT_c08346eb = 1;
      warn_slowpath_null("kernel/workqueue.c",0x658,1,param_4);
      return;
    }
  }
  else if ((param_1 == (int *)*param_1) || ((*param_1 == 0 && (param_1[1] == 0)))) {
    iVar3 = param_1[9];
    param_1[0xd] = param_1[0xd] | 4;
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
    param_1[0xc] = -30000;
    iVar1 = *(int *)(iVar3 + 0x24);
    *(int **)(iVar1 + 4) = param_1;
    *param_1 = iVar1;
    param_1[1] = iVar3 + 0x24;
    uVar2 = *(uint *)(iVar3 + 0xc);
    *(int **)(iVar3 + 0x24) = param_1;
    iVar1 = (uVar2 & 1) + *(int *)(iVar3 + 0x20);
    if ((2 < iVar1) &&
       ((*(int *)(iVar3 + 0x1c) - iVar1 <= (iVar1 + -2) * 4 && (*(int *)(iVar3 + 0x30) == 0)))) {
      mod_timer(iVar3 + 0x2c,0);
      uVar2 = *(uint *)(iVar3 + 0xc);
    }
    if ((((-1 < (int)(uVar2 << 0x1d)) && (*(int *)(iVar3 + 0x1c) == *(int *)(iVar3 + 0x20))) &&
        (*(int *)(iVar3 + 0x1a4) != 0)) && (DAT_c08346ed == '\0')) {
      DAT_c08346ed = 1;
      warn_slowpath_null("kernel/workqueue.c",0x66e,1,param_4);
      return;
    }
  }
  else if (DAT_c08346ec == '\0') {
    DAT_c08346ec = 1;
    warn_slowpath_null("kernel/workqueue.c",0x659,1,param_4);
    return;
  }
  return;
}
