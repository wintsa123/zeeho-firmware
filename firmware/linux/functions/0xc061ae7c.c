// 功能：把两个校验和相加并折叠 32 位进位；当块偏移为奇数时先对第二个校验和做 32 位字节序翻转，保持校验和按 16 位字累加的语义。
// 名称：csum_block_add_ext
// 地址：0xc061ae7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int csum_block_add_ext(uint param_1,uint param_2,int param_3)

{
  if (param_3 << 0x1f < 0) {
    param_2 = param_2 >> 8 | param_2 << 0x18;
  }
  return param_1 + param_2 + (uint)CARRY4(param_1,param_2);
}
