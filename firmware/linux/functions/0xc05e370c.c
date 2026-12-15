// 功能：注销 serio 端口：持全局 serio 互斥锁断开并销毁端口，最后解锁。
// 名称：serio_unregister_port
// 地址：0xc05e370c
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_unregister_port
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082b5c8);
  serio_disconnect_port(param_1);
  serio_destroy_port(param_1);
  mutex_unlock(&DAT_c082b5c8,extraout_r1,extraout_r2,param_4);
  return;
}
