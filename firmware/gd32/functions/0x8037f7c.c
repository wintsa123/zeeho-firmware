// 功能：产测命令 0x38 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08037f7c
// 地址：0x8037f7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037f7c(byte *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_18;
  byte local_14 [4];

  local_18 = 0;
  local_14[0] = *param_1 | 0x80;
  local_14[1] = 0;
  uVar2 = FUN_0803d304();
  uVar3 = FUN_0803d260();
  uVar1 = _DAT_20007e74;
  local_18 = _DAT_20007e74 / 0x28;
  if (local_18 - 0x4b < 0x33) {
    FUN_080324ec(0x14,&local_18,_DAT_20007e74 * -0x33333333);
    FUN_0803b908(10);
  }
  else {
    local_14[1] = 8;
  }
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x3d6,"[CurValue]: ad3_vref = %d, ad0_vfuel = %d, res_val = %d, res_k = %d",uVar2,
               uVar3,uVar1,local_18);
  FUN_08036ae4(local_14,2);
  return;
}
