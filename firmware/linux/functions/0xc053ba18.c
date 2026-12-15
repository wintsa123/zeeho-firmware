// 功能：向 kfifo 写入内核数据：计算可用空间后调用 kfifo_copy_in 并推进 in 索引，返回写入字节数。
// 名称：__kfifo_in
// 地址：0xc053ba18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __kfifo_in(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = (param_1[2] + param_1[1] + 1) - *param_1;
  if (param_3 <= uVar1) {
    uVar1 = param_3;
  }
  kfifo_copy_in(param_1,param_2,uVar1);
  *param_1 = *param_1 + uVar1;
  return uVar1;
}
