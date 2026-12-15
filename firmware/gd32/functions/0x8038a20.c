// 功能：取消 0x8036f38 等待回调，换算输入并组装 0xbc 产测回复。
// 名称：FUN_08038a20
// 地址：0x8038a20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08038a20(int *param_1)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;

  FUN_08018c4c(0x8036f39);
  local_18 = 0xbc;
  local_17 = 0;
  iVar1 = *param_1 / 10;
  local_16 = (undefined1)iVar1;
  local_15 = (undefined1)((uint)iVar1 >> 8);
  local_14 = (undefined1)((uint)iVar1 >> 0x10);
  local_13 = (undefined1)((uint)iVar1 >> 0x18);
  iVar1 = param_1[1] / 10;
  local_12 = (undefined1)iVar1;
  local_11 = (undefined1)((uint)iVar1 >> 8);
  local_10 = (undefined1)((uint)iVar1 >> 0x10);
  local_f = (undefined1)((uint)iVar1 >> 0x18);
  iVar1 = param_1[2] / 10;
  local_e = (undefined1)iVar1;
  local_d = (undefined1)((uint)iVar1 >> 8);
  local_c = (undefined1)((uint)iVar1 >> 0x10);
  local_b = (undefined1)((uint)iVar1 >> 0x18);
  FUN_08036ae4(&local_18,0xe);
  return;
}
