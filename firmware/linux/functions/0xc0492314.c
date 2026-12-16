// 功能：不支持 SEEK_END 且带固定大小的 llseek：whence<2 调用 generic_file_llseek_size，否则 -EINVAL
// 名称：no_seek_end_llseek_size
// 地址：0xc0492314
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 no_seek_end_llseek_size(void)

{
  undefined4 uVar1;
  uint in_stack_00000000;

  if (in_stack_00000000 < 2) {
    uVar1 = generic_file_llseek_size();
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
