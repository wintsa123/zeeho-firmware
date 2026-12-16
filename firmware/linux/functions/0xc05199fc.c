// 功能：为克隆或复用的请求挂接临时 payload bio，填写单段 bvec 的页、页内偏移和长度，并同步更新请求的字节数与段数。
// 名称：blk_add_request_payload
// 地址：0xc05199fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_add_request_payload(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x40);
  **(undefined4 **)(iVar1 + 0x58) = param_2;
  *(undefined4 *)(*(int *)(iVar1 + 0x58) + 8) = param_3;
  *(undefined4 *)(*(int *)(iVar1 + 0x58) + 4) = param_4;
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined2 *)(iVar1 + 0x50) = 1;
  *(undefined4 *)(iVar1 + 0x30) = 1;
  *(undefined2 *)(param_1 + 0x90) = 1;
  *(undefined4 *)(param_1 + 0xc0) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  return;
}
