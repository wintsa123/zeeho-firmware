// 功能：生成随机 v4 UUID：用 get_random_bytes 取 16 字节随机数，并把第 7 字节版本位置为 4、第 9 字节变体位高两位置为 10。
// 名称：generate_random_uuid
// 地址：0xc0538774
// 组件：Linux
// 反编译器：Ghidra 12.2

void generate_random_uuid(int param_1)

{
  get_random_bytes(param_1,0x10);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf | 0x40;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x3f | 0x80;
  return;
}
