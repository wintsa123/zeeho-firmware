// 功能：按 kfifo 记录类型限制计算本轮最大可复制长度：取请求长度与 size-1 掩码范围的较小值，并限制到 0x1f 位宽。
// 名称：__kfifo_max_r
// 地址：0xc053b88c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __kfifo_max_r(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = (1 << ((param_2 & 0x1f) << 3)) - 1;
  if (uVar1 <= param_1) {
    param_1 = uVar1;
  }
  return param_1;
}
