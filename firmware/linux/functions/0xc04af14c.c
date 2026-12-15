// 功能：ns_get_path 带重试封装：循环调用 ns_ops->get(param_2) 取命名空间引用(返回 0 则 -ENOENT)，再调用 __ns_get_path 生成 nsfs path；若返回 -EAGAIN(-0xb) 就重新取引用并重试，其他结果直接返回。
// 名称：ns_get_path
// 地址：0xc04af14c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ns_get_path(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  do {
    iVar1 = (**(code **)(param_3 + 8))(param_2);
    if (iVar1 == 0) {
      return -2;
    }
    iVar1 = __ns_get_path(param_1);
  } while (iVar1 == -0xb);
  return iVar1;
}
