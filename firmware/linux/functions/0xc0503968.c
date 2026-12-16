// 功能：用于 /proc/keys 的 seq next 函数：从当前 key 节点调用 rb_next 取下一个 key 并更新位置计数，返回下一项或 NULL 表示结束。
// 名称：proc_keys_next
// 地址：0xc0503968
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_keys_next(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;

  do {
    param_2 = rb_next(param_2);
    if (param_2 == 0) {
      return 0;
    }
  } while (*(int *)(*(int *)(param_2 + 0x18) + 0x24) == -1);
  iVar1 = *(int *)(param_2 + -4);
  *param_3 = iVar1;
  param_3[1] = iVar1 >> 0x1f;
  return param_2;
}
