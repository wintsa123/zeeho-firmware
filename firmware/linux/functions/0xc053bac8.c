// 功能：窥视 kfifo 队首数据而不推进 out 索引：调用 kfifo_copy_out 复制最多 len 字节并返回实际复制数。
// 名称：__kfifo_out_peek
// 地址：0xc053bac8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __kfifo_out_peek(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *param_1 - param_1[1];
  if (param_3 <= uVar1) {
    uVar1 = param_3;
  }
  kfifo_copy_out(param_1,param_2,uVar1,param_1[1],param_4);
  return uVar1;
}
