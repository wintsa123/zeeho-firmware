// 功能：注销 TCP 拥塞控制算法：从 tcp_cong_list 摘除指定算法，synchronize_sched 等待并发读者，并释放其占用。
// 名称：tcp_unregister_congestion_control
// 地址：0xc066e5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_unregister_congestion_control(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[1] = 0x200;
  synchronize_sched();
  return;
}
