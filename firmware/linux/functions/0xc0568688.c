// 功能：随机熵计数 sysctl 读写处理：把输入池熵位数换算为字节数后交给 proc_dointvec 输出。
// 名称：proc_do_entropy
// 地址：0xc0568688
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_do_entropy(int param_1)

{
  int iStack_38;
  undefined1 auStack_34 [4];
  int *piStack_30;
  undefined4 uStack_2c;

  piStack_30 = &iStack_38;
  iStack_38 = **(int **)(param_1 + 4) >> 3;
  uStack_2c = 4;
  proc_dointvec(auStack_34);
  return;
}
