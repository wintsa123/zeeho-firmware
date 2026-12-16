// 功能：tty write 回调：把用户数据放入串口环形缓冲（gs_buf_put），若 USB 已连接则启动发送，返回已接收字节数。
// 名称：gs_write
// 地址：0xc061533c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_write(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x168);
  printk(&DAT_c0777ffc,*(undefined1 *)(iVar2 + 0xad),param_1,param_3,param_4);
  disableIRQinterrupts();
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = gs_buf_put(iVar2 + 0xf0,param_2,param_3);
  }
  if (*(int *)(iVar2 + 0xa8) != 0) {
    gs_start_tx(iVar2);
  }
  return uVar1;
}
