// 功能：Ctrl-Alt-Del 处理：若未启用重启则向 init 进程发信号，否则通过 queue_work_on 调度重启工作。
// 名称：fn_boot_it
// 地址：0xc055ca70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_boot_it(void)

{
  if (DAT_c080924c == 0) {
    kill_pid(_DAT_c0838504,2,1);
    return;
  }
  queue_work_on(1,0,&DAT_c0809250);
  return;
}
