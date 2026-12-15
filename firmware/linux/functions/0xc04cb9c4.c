// 功能：/proc/kmsg 的 poll 回调：通过 poll_wait 注册等待队列，再调用 do_syslog(9) 查询未读日志字节数；有数据返回 EPOLLIN|EPOLLRDNORM(0x41)，否则返回 0。
// 名称：kmsg_poll
// 地址：0xc04cb9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04cba08) */
/* WARNING: Removing unreachable block (ram,0xc04cba0e) */
/* WARNING: Removing unreachable block (ram,0xc04cba10) */
/* WARNING: Removing unreachable block (ram,0xc04cba14) */
/* WARNING: Removing unreachable block (ram,0xc04cba18) */

undefined4 kmsg_poll(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c080a59c);
  }
  iVar1 = do_syslog(9,0,0,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x41;
  }
  return uVar2;
}
