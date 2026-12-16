// 功能：只释放 flex_array 的分页 parts 存储而不释放结构体本身：遍历 parts 槽位并对每个已分配页调用 kfree。
// 名称：flex_array_free_parts
// 地址：0xc0538bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flex_array_free_parts(int *param_1)

{
  int *piVar1;

  if (0xfec < (uint)(param_1[1] * *param_1)) {
    piVar1 = param_1 + 4;
    do {
      piVar1 = piVar1 + 1;
      kfree(*piVar1);
    } while (piVar1 != param_1 + 0x3ff);
  }
  return;
}
