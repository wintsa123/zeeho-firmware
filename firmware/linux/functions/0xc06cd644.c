// 功能：completion 等待通用实现(wait_for_common)：禁用中断下检查 done 计数(*param_1)，为0则把栈上 waiter 节点挂入 completion 等待链表，循环 enableIRQinterrupts → schedule_timeout(timeout) → disableIRQinterrupts 睡眠等待；若 done 非0或超时则退出，按待处理信号标志(param_3&0x81 与 TIF_SIGPENDING)返回 -EINTR，否则对 done 计数递减返回剩余时间(0则1)；最后 enableIRQinterrupts 返回。
// 名称：wait_for_common
// 地址：0xc06cd644
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_for_common(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;

  disableIRQinterrupts();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    piStack_1c = (int *)param_1[2];
    uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    uStack_24 = 0xc0434289;
    param_1[2] = (int)&piStack_20;
    uStack_2c = 1;
    piStack_20 = param_1 + 1;
    *piStack_1c = (int)&piStack_20;
    while (((puVar2 = *(uint **)(((uint)auStack_30 & 0xffffe000) + 0xc), (param_3 & 0x81) == 0 ||
            (-1 < *(int *)puVar2[1] << 0x1f)) ||
           (((param_3 & 1) == 0 && (-1 < (int)(puVar2[0xd8] << 0x17)))))) {
      *puVar2 = param_3;
      enableIRQinterrupts();
      param_2 = schedule_timeout();
      disableIRQinterrupts();
      if ((*param_1 != 0) || (param_2 == 0)) goto LAB_c06cd6c0;
    }
    param_2 = -0x200;
LAB_c06cd6c0:
    piStack_20[1] = (int)piStack_1c;
    *piStack_1c = (int)piStack_20;
    iVar1 = *param_1;
    if (iVar1 == 0) goto LAB_c06cd6dc;
  }
  *param_1 = iVar1 + -1;
  if (param_2 == 0) {
    param_2 = 1;
  }
LAB_c06cd6dc:
  enableIRQinterrupts();
  return param_2;
}
