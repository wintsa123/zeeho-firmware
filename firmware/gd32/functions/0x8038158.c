// 功能：产测命令 0x34 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08038158
// 地址：0x8038158
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038158(byte *param_1,uint param_2)

{
  int iVar1;
  byte local_c [4];

  if (param_2 < 0xb) {
    local_c[0] = *param_1 | 0x80;
    local_c[1] = 6;
  }
  else {
    _DAT_20007cd0 = *(undefined4 *)(param_1 + 1);
    _DAT_20007cd4 = *(undefined4 *)(param_1 + 5);
    _DAT_20007cd8 = *(undefined2 *)(param_1 + 9);
    iVar1 = FUN_080324ec(0xd,&DAT_20007cd0);
    if (iVar1 == 0) {
      local_c[0] = *param_1 | 0x80;
      local_c[1] = 0;
    }
    else {
      local_c[0] = *param_1 | 0x80;
      local_c[1] = 8;
    }
  }
  FUN_08036ae4(local_c,2);
  return;
}
