// 功能：从 rt_mutex 的 waiter 优先级红黑树中删除等待节点并修复树结构。
// 名称：rt_mutex_dequeue
// 地址：0xc043ad30
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_dequeue(int param_1,int *param_2)

{
  undefined4 uVar1;

  if ((int *)*param_2 != param_2) {
    if (param_2 == *(int **)(param_1 + 4)) {
      uVar1 = rb_next(param_2,param_1);
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
    rb_erase(param_2);
    *param_2 = (int)param_2;
  }
  return;
}
