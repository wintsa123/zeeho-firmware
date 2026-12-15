// 功能：循环选择 0x40620528 的通道，将两路 15 位读数拼成输出字，根据模式追加寄存器快照并返回输出项数。
// 名称：FUN_00100cf8
// 地址：0x100cf8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100cf8(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  uVar2 = 0;
  puVar3 = param_2;
  do {
    _DAT_40620528 = _DAT_40620528 & 0xf8ffffff | uVar2 & 0x7000000;
    *puVar3 = (_DAT_4062088c & 0x7fff) << 0x10 | _DAT_40620890 & 0x7fff;
    puVar3 = puVar3 + 1;
    _DAT_40620528 = _DAT_40620528 & 0xcfffffff;
    uVar2 = uVar2 + 0x1000000;
  } while (uVar2 != 0x4000000);
  uVar1 = 4;
  if (param_1 == 1) {
    param_2[4] = _DAT_40620730;
    param_2[5] = _DAT_40620734;
    param_2[6] = _DAT_4062075c;
    param_2[7] = _DAT_40620760;
    param_2[8] = _DAT_40622020;
    uVar1 = 9;
  }
  return uVar1;
}
