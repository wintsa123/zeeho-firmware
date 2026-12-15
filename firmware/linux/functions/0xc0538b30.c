// 功能：释放 flex_array：大对象模式下遍历 parts 数组逐个 kfree 分页，最后释放结构体自身。
// 名称：flex_array_free
// 地址：0xc0538b30
// 组件：Linux
// 反编译器：Ghidra 12.2

void flex_array_free(int *param_1)

{
  int *piVar1;

  if (0xfec < (uint)(param_1[1] * *param_1)) {
    piVar1 = param_1 + 4;
    do {
      piVar1 = piVar1 + 1;
      kfree(*piVar1);
    } while (piVar1 != param_1 + 0x3ff);
  }
  kfree(param_1);
  return;
}
