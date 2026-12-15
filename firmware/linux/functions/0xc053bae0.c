// 功能：从 kfifo 读取数据到内核缓冲区并推进 out 索引，返回实际读出的字节数。
// 名称：__kfifo_out
// 地址：0xc053bae0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __kfifo_out(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = *param_1 - param_1[1];
  if (param_3 <= (uint)(*param_1 - param_1[1])) {
    uVar1 = param_3;
  }
  kfifo_copy_out(param_1,param_2,uVar1);
  param_1[1] = param_1[1] + uVar1;
  return uVar1;
}
