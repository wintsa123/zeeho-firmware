// 功能：产测命令 0x61 的处理入口。使用 0x8036ae4 发送 34 字节回复。
// 名称：FUN_0803749c
// 地址：0x803749c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803749c(byte *param_1)

{
  int iVar1;
  byte local_2c;
  char local_2b;
  undefined1 auStack_2a [34];

  FUN_080202a2(&local_2c,0,0x22);
  local_2c = *param_1 | 0x80;
  iVar1 = FUN_0803084c(auStack_2a);
  if (iVar1 == 0) {
    local_2b = '\b';
  }
  else if (local_2b == '\0') {
    FUN_08036ae4(&local_2c,0x22);
    return;
  }
  FUN_08036ae4(&local_2c,2);
  return;
}
