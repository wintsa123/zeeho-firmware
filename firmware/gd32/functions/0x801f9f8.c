// 功能：在 0x801faec 的读卡查询路径提交定长描述符，成功时将响应前两个字写入连续缓存，失败返回 0xf4。
// 名称：FUN_0801f9f8
// 地址：0x801f9f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801f9f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 *local_28;
  undefined4 *local_24;
  undefined1 local_1e;
  undefined4 local_1c [3];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;

  local_28 = &local_10;
  local_24 = local_1c;
  local_32 = 1;
  local_33 = 1;
  local_10 = 0;
  local_f = 0x36;
  local_e = 0;
  local_d = 0;
  local_c = 8;
  local_30 = 5;
  local_31 = 0;
  local_2f = 0;
  local_2e = 10;
  local_1e = 1;
  local_34 = 0xc;
  iVar1 = FUN_0801f2f0(&local_34);
  if (iVar1 == 0) {
    _DAT_20001971 = *local_24;
    _DAT_20001975 = local_24[1];
    uVar2 = 0;
  }
  else {
    uVar2 = 0xf4;
  }
  return uVar2;
}
