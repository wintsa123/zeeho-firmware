// 功能：SHA-1 通用块处理：对每个 64 字节输入块调用 sha_transform 更新摘要状态，结束时清零栈上临时块。
// 名称：sha1_generic_block_fn
// 地址：0xc050a2dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha1_generic_block_fn(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [68];

  if (param_3 == 0) {
    memzero_explicit(auStack_58,0x40);
    return;
  }
  iVar1 = param_2;
  do {
    iVar2 = iVar1 + 0x40;
    sha_transform(param_1,iVar1,auStack_58);
    iVar1 = iVar2;
  } while (param_2 + param_3 * 0x40 != iVar2);
  memzero_explicit(auStack_58,0x40);
  return;
}
