// 功能：注销 serio 子端口：持全局互斥锁先断开再销毁指定子端口，随后解锁。
// 名称：serio_unregister_child_port
// 地址：0xc05e3734
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_unregister_child_port(int param_1)

{
  int *piVar1;
  int *piVar2;

  mutex_lock(&DAT_c082b5c8);
  piVar2 = *(int **)(param_1 + 0xec);
  piVar1 = (int *)*piVar2;
  while ((int *)(param_1 + 0xec) != piVar2) {
    serio_disconnect_port(piVar2 + -0x39);
    serio_destroy_port(piVar2 + -0x39);
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  mutex_unlock(&DAT_c082b5c8);
  return;
}
