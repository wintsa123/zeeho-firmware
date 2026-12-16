// 功能：产测命令 0x3d 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08037bc8
// 地址：0x8037bc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037bc8(byte *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte local_14;
  char local_13;
  undefined1 local_12;
  undefined1 local_11;

  uVar1 = _DAT_20007e98;
  uVar3 = _DAT_20007e98 & 0xffff;
  local_14 = *param_1 | 0x80;
  local_13 = '\0';
  if (param_1[1] == 0) {
    iVar2 = FUN_0802350c(uVar3);
    if (iVar2 == 0) {
      local_13 = '\b';
      goto LAB_08037bf2;
    }
  }
  else {
    if (param_1[1] != 1) {
      local_13 = '\x05';
      goto LAB_08037bf2;
    }
    iVar2 = FUN_08023498(uVar3);
    if (iVar2 == 0) {
      local_13 = '\b';
      goto LAB_08037bf2;
    }
  }
  if (local_13 == '\0') {
    local_12 = (undefined1)uVar1;
    local_11 = (undefined1)(uVar3 >> 8);
    FUN_08036ae4(&local_14);
    return;
  }
LAB_08037bf2:
  FUN_08036ae4(&local_14,2);
  return;
}
