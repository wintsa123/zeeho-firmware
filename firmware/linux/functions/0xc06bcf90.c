// 功能：RCU回调释放SIT隧道代理路由列表节点：kfree。
// 名称：prl_list_destroy_rcu
// 地址：0xc06bcf90
// 组件：Linux
// 反编译器：Ghidra 12.2

void prl_list_destroy_rcu(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(param_1 + -0xc);
  do {
    piVar2 = (int *)*piVar1;
    kfree(piVar1);
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}
