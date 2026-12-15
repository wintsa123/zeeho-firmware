// 功能：lockref 操作：尝试获取引用，失败时返回需加锁重试的标志
// 名称：lockref_get_or_lock
// 地址：0xc053633c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lockref_get_or_lock(int *param_1)

{
  if (*param_1 < 1) {
    return 0;
  }
  *param_1 = *param_1 + 1;
  return 1;
}
