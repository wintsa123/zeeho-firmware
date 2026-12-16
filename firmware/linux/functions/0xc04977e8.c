// 功能：FIFO 打开时等待配对端：循环调用 pipe_wait 睡眠，若收到信号且管道端计数未变化则返回 -ERESTARTSYS(0xfffffe00)，配对端出现后返回 0。
// 名称：wait_for_partner
// 地址：0xc04977e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wait_for_partner(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;

  iVar2 = *param_2;
  uStack_18 = param_4;
  do {
    pipe_wait(param_1);
    if ((**(uint **)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      if (iVar2 == *param_2) {
        uVar1 = 0xfffffe00;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  } while (iVar2 == *param_2);
  return 0;
}
