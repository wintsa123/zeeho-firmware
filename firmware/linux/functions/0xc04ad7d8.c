// 功能：默认文件 splice_write 实现：调用 splice_from_pipe 以默认 actor 从 pipe 读数据写入文件，若返回值大于 0 则把字节数累加到 *param_3 指向的文件偏移(64 位)。
// 名称：default_file_splice_write
// 地址：0xc04ad7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_file_splice_write(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = splice_from_pipe();
  if (0 < (int)uVar1) {
    uVar2 = *param_3;
    *param_3 = uVar2 + uVar1;
    param_3[1] = param_3[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  return;
}
