// 功能：将调用转交给 keyring_get_key_chunk。
// 名称：keyring_get_object_key_chunk
// 地址：0xc0500540
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_get_object_key_chunk(uint param_1)

{
  keyring_get_key_chunk((param_1 & 0xfffffffc) + 0x48);
  return;
}
