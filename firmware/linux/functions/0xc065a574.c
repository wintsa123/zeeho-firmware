// 功能：取消 TIME_WAIT 套接字定时器并释放其引用：若定时器已成功删除则执行 kill，否则仅递减引用。
// 名称：inet_twsk_deschedule_put
// 地址：0xc065a574
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_deschedule_put(int param_1)

{
  int iVar1;

  iVar1 = del_timer(param_1 + 0x7c);
  if (iVar1 == 0) {
    inet_twsk_put(param_1);
    return;
  }
  inet_twsk_kill(param_1);
  inet_twsk_put(param_1);
  return;
}
