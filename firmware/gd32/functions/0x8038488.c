// 功能：产测命令 0x3f 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08038488
// 地址：0x8038488
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038488(byte *param_1)

{
  byte local_c [8];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  switch(param_1[1]) {
  case 0:
    FUN_080308ac(2,0xb,0);
    break;
  case 1:
    FUN_08048e68(0);
    break;
  case 2:
    FUN_08048e68(1);
    break;
  case 3:
    FUN_08025fd0(1);
    FUN_08038410(8,1);
    FUN_08038410(4,1);
    FUN_08038410(2,1);
    FUN_08038410(3,1);
    FUN_08038410(7,1);
    FUN_08026e38(2,1);
    FUN_08026e38(3,1);
    FUN_08026e38(4,1);
    FUN_08026e38(8,1);
    FUN_08026e38(7,1);
    _DAT_20007980 = FUN_0803e584();
    FUN_08018be4(0x803892d,1000);
    return;
  default:
    local_c[1] = 5;
  }
  FUN_08036ae4(local_c,2);
  return;
}
