// 功能：解析 IPC 版本参数：读取 cmd 高位版本号，低 8 位保留命令，高位置 IPC_64 标志，并写回用户命令字。
// 名称：ipc_parse_version
// 地址：0xc04fb6c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_parse_version(uint *param_1)

{
  if ((*param_1 & 0x100) != 0) {
    *param_1 = *param_1 ^ 0x100;
  }
  return;
}
