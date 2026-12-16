// 功能：对 epoll 文件执行 poll：取 ep；若提供 poll_table，则先调用其 qproc 把 ep->poll_wait（+0x14）加入等待队列；然后在 ep_call_nested 嵌套保护下扫描 ready list，返回 0x41（有就绪事件）或 0
// 名称：ep_eventpoll_poll
// 地址：0xc04ba820
// 组件：Linux
// 反编译器：Ghidra 12.2

int ep_eventpoll_poll(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 auStack_20 [2];
  int iStack_18;
  undefined1 uStack_14;

  iVar1 = *(int *)(param_1 + 0x78);
  iStack_18 = iVar1;
  if (param_2 == (undefined4 *)0x0) {
    uStack_14 = 0;
  }
  else {
    pcVar2 = (code *)*param_2;
    uStack_14 = pcVar2 == ep_ptable_queue_proc + 1;
    if (pcVar2 != (code *)0x0 && iVar1 + 0x14 != 0) {
      (*pcVar2)(param_1,iVar1 + 0x14,param_2);
    }
  }
  auStack_20[0] = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc);
  iVar1 = ep_call_nested_constprop_0(&DAT_c0844968,0xc04ba4d1,&iStack_18,iVar1);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}
