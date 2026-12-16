// 功能：fb 序列迭代器取下一项：把 64 位位置计数加 1（含高位进位），索引达到 0x20（32）时返回 NULL 结束遍历，否则返回位置指针。
// 名称：fb_seq_next
// 地址：0xc0549ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * fb_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_3 + 1;
  uVar2 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)(uint)(uVar1 < 0x20) <= (int)uVar2) {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
