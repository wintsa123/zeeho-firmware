// 功能：产测命令 0x60 的处理入口。使用 0x8036ae4 发送 8 字节回复。
// 名称：FUN_08036ffc
// 地址：0x8036ffc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036ffc(byte *param_1)

{
  byte local_10 [2];
  undefined4 local_e;
  undefined2 local_a;

  local_10[0] = *param_1 | 0x80;
  local_10[1] = 0;
  if (DAT_2000797e == '\x01') {
    local_e = _DAT_20007978;
    local_a = _DAT_2000797c;
    FUN_08036ae4(local_10,8);
  }
  else {
    local_10[1] = 9;
    FUN_08036ae4(local_10,2);
    DAT_20007974 = 0;
    FUN_08018be4(0x8036f81,1000);
  }
  return;
}
