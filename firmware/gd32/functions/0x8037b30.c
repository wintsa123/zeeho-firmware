// 功能：产测命令 0x4f 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08037b30
// 地址：0x8037b30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037b30(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte local_c [4];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  pbVar1 = param_1 + 2;
  uVar3 = (uint)param_1[4] << 0x10 | (uint)param_1[3] << 8 | (uint)*pbVar1 |
          (uint)param_1[5] << 0x18;
  bVar2 = param_1[1];
  if (bVar2 == 1) {
    FUN_0802350c(*(undefined2 *)pbVar1);
  }
  else if (bVar2 == 2) {
    FUN_08023498(*(undefined2 *)pbVar1);
  }
  else if (bVar2 == 0) {
    if (0x989675 < uVar3) {
      uVar3 = 0x989676;
    }
    _DAT_20007b1c = uVar3;
    FUN_08031614(0);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x580,"write odo");
    FUN_08026534(&DAT_20007b1c);
  }
  else {
    local_c[1] = 5;
  }
  FUN_08036ae4(local_c,2);
  return;
}
