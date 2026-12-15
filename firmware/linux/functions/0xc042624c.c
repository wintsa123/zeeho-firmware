// 功能：tkill 系统调用实现：填充 siginfo（含 pid/uid），校验目标 pid 后调用 do_send_specific 向指定线程发送信号。
// 名称：do_tkill
// 地址：0xc042624c
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_tkill(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;

  mmioset(&uStack_8c,0,0x74);
  uStack_90 = 0xfffffffa;
  uStack_94 = 0;
  uStack_98 = param_3;
  uStack_8c = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_98 & 0xffffe000) + 0xc),4);
  iStack_88 = *(int *)(*(int *)(*(int *)(((uint)&uStack_98 & 0xffffe000) + 0xc) + 0x308) + 4);
  if (iStack_88 == -1) {
    iStack_88 = 0xfffe;
  }
  do_send_specific(param_1,param_2,param_3,&uStack_98);
  return;
}
