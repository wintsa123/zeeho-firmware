// 功能：产测命令 0x37 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08038008
// 地址：0x8038008
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038008(byte *param_1,uint param_2)

{
  int iVar1;
  byte local_14 [8];

  if (param_2 < 0x10) {
    local_14[0] = *param_1 | 0x80;
    local_14[1] = 6;
  }
  else {
    _DAT_20007ce4 = *(undefined4 *)(param_1 + 1);
    _DAT_20007ce8 = *(undefined4 *)(param_1 + 5);
    _DAT_20007cec = *(undefined4 *)(param_1 + 9);
    _DAT_20007cf0 = *(undefined2 *)(param_1 + 0xd);
    DAT_20007cf2 = param_1[0xf];
    iVar1 = FUN_080324ec(10,&DAT_20007ce4);
    if (iVar1 == 0) {
      local_14[0] = *param_1 | 0x80;
      local_14[1] = 0;
    }
    else {
      local_14[0] = *param_1 | 0x80;
      local_14[1] = 8;
    }
  }
  FUN_08036ae4(local_14,2);
  return;
}
