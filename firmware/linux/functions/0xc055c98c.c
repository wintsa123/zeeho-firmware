// 功能：控制台 spawn 处理：若保存的 pid 存在则 kill_pid 向占用控制台的前台进程发信号，成功后释放 pid 引用并清空。
// 名称：fn_spawn_con
// 地址：0xc055c98c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_spawn_con(void)

{
  int iVar1;

  if ((_DAT_c0848484 == 0) || (iVar1 = kill_pid(_DAT_c0848484,_DAT_c0848488,1), iVar1 == 0)) {
    return;
  }
  put_pid(_DAT_c0848484);
  _DAT_c0848484 = 0;
  return;
}
