// 功能：用多段输入构造读卡交换描述符，提交后进一步核对外设状态，把交换未报错但状态不符的情况转换为失败。
// 名称：FUN_0801f634
// 地址：0x801f634
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801f634(undefined1 param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 local_1a;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 local_c;

  local_24 = &local_14;
  local_20 = auStack_18;
  local_2e = 0;
  local_2f = 0;
  local_12 = *param_3;
  local_e = *(undefined2 *)(param_3 + 1);
  local_c = *param_4;
  local_2c = 0xc;
  local_2d = 0;
  local_2b = 0;
  local_2a = 0;
  local_1a = 10;
  local_30 = 0xe;
  local_14 = param_1;
  local_13 = param_2;
  iVar1 = FUN_0801f2f0(&local_30);
  if ((iVar1 == 0) && (uVar2 = FUN_0803b540(8), (uVar2 & 8) == 0)) {
    iVar1 = 0xf4;
  }
  return iVar1;
}
