// 功能：输出 timerfd 文件描述符信息：关中断读取剩余到期时间与周期并换算为 timespec，用 seq_printf 打印 clockid、ticks、settime flags、it_value 与 it_interval
// 名称：timerfd_show
// 地址：0xc04bbb54
// 组件：Linux
// 反编译器：Ghidra 12.2

void timerfd_show(undefined4 param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];

  iVar1 = *(int *)(param_2 + 0x78);
  disableIRQinterrupts();
  timerfd_get_remaining(&uStack_38,iVar1);
  ns_to_timespec(auStack_28,extraout_r1,uStack_38,uStack_34);
  ns_to_timespec(auStack_30,extraout_r1_00,*(undefined4 *)(iVar1 + 0x58),
                 *(undefined4 *)(iVar1 + 0x5c));
  enableIRQinterrupts();
  seq_printf(param_1,
             "clockid: %d\nticks: %llu\nsettime flags: 0%o\nit_value: (%llu, %llu)\nit_interval: (%llu, %llu)\n"
             ,*(undefined4 *)(iVar1 + 0x78),*(undefined2 *)(iVar1 + 0x7e),
             *(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74),
             *(undefined2 *)(iVar1 + 0x7e));
  return;
}
