// 功能：断开 sysrq 输入处理句柄：关闭 input 设备，取消 work 与 timer，注销 input handle，最后释放结构
// 名称：sysrq_disconnect
// 地址：0xc0559adc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_disconnect(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *param_1;
  input_close_device();
  cancel_work_sync(iVar1 + 0x24);
  del_timer(iVar1 + 0x110);
  input_unregister_handle(param_1);
  kfree(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
