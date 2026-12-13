// 功能：功能未能确认；函数体调用了 FUN_8004c49c。
// 名称：FUN_8004c4a4
// 地址：0x8004c4a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004c4e2) */

uint FUN_8004c4a4(byte *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint local_20;
  byte *local_1c;

  uVar2 = 0x1f;
  local_1c = param_1;
  for (bVar3 = 0; bVar3 < param_2; bVar3 = bVar3 + 1) {
    bVar1 = *local_1c;
    local_20 = 0;
    do {
      FUN_8004c49c((int)(uint)bVar1 >> (local_20 & 0x1f) & 0xff,uVar2 >> 4);
      uVar2 = (uVar2 & 0x7f) << 1 ^ 5;
      local_20 = local_20 + 1;
    } while (local_20 != 8);
    local_1c = local_1c + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 ^ 0x1f) & 0x1f;
}
