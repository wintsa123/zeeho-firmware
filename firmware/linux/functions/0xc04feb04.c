// 功能：判断是否为 file_shm_hugepages。
// 名称：is_file_shm_hugepages
// 地址：0xc04feb04
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_file_shm_hugepages(int param_1)

{
  return *(undefined **)(param_1 + 0x14) == &UNK_c06dd3d4;
}
