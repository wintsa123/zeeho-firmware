// 功能：将第二参数最低位与 0x30 合并生成请求首字节，按首参数的连接索引交给下层发送。
// 名称：FUN_0010a604
// 地址：0x10a604
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010a604(undefined4 param_1,byte param_2)

{
  byte local_c [8];

  local_c[0] = param_2 & 1 | 0x30;
  func_0x000a99c8(param_1,local_c);
  return;
}
