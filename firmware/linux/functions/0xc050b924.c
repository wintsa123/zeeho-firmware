// 功能：SHA-256 通用块处理：对每个 64 字节输入块调用 sha256_transform 更新摘要状态。
// 名称：sha256_generic_block_fn
// 地址：0xc050b924
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha256_generic_block_fn(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    return;
  }
  iVar1 = param_2;
  do {
    iVar2 = iVar1 + 0x40;
    sha256_transform(param_1,iVar1);
    iVar1 = iVar2;
  } while (param_2 + param_3 * 0x40 != iVar2);
  return;
}
