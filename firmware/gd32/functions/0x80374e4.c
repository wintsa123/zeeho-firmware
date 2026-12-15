// 功能：产测命令 0x5f 的处理入口。使用 0x8036ae4 发送 6 字节回复。
// 名称：FUN_080374e4
// 地址：0x80374e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080374e4(byte *param_1)

{
  undefined4 uVar1;
  byte local_10 [3];
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;

  local_10[0] = *param_1 | 0x80;
  local_10[1] = 0;
  switch(param_1[1]) {
  case 0:
    uVar1 = FUN_0803d1dc(2);
    break;
  case 1:
    uVar1 = FUN_0803d1dc(3);
    break;
  case 2:
    uVar1 = FUN_0803d1dc(4);
    break;
  case 3:
    uVar1 = FUN_0803d1dc(5);
    break;
  case 4:
    uVar1 = FUN_0803d1dc(6);
    break;
  case 5:
    uVar1 = FUN_0803d1dc(7);
    break;
  case 6:
    uVar1 = FUN_0803d1dc(8);
    break;
  case 7:
    uVar1 = _DAT_20007e98;
    goto LAB_08037558;
  default:
    local_10[1] = 5;
    uVar1 = 0xffff;
  }
  if (param_1[1] < 8) {
LAB_08037558:
    local_10[2] = (byte)uVar1;
    local_d = (undefined1)((uint)uVar1 >> 8);
    local_c = (undefined1)((uint)uVar1 >> 0x10);
    local_b = (undefined1)((uint)uVar1 >> 0x18);
    FUN_08036ae4(local_10,6);
  }
  else {
    FUN_08036ae4(local_10,2);
  }
  return;
}
