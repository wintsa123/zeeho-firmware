// 功能：释放 xtables 表信息结构：若存在 info+0x38 的 entries 数组指针，先 kvfree 其指向的 hook/entries 指针数组，再 kvfree 该数组描述符与主结构。
// 名称：xt_free_table_info
// 地址：0xc064d6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_free_table_info(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x38) == (undefined4 *)0x0) {
    kvfree(param_1);
    return;
  }
  kvfree(**(undefined4 **)(param_1 + 0x38));
  kvfree(*(undefined4 *)(param_1 + 0x38));
  kvfree(param_1);
  return;
}
