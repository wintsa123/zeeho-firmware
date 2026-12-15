// 功能：把 32 位值写入 *param_4 指向的缓冲区并将指针前进 4 字节，返回 0；位于 vmalloc seq_file 辅助区，是格式化/序列化输出的块写入钩子（调用点已被内联，无独立调用者）。
// 名称：f
// 地址：0xc04827f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 f(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (param_4 != (int *)0x0) {
    *(undefined4 *)*param_4 = param_1;
    *param_4 = *param_4 + 4;
  }
  return 0;
}
