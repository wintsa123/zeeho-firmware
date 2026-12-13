// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004102c
// 地址：0x8004102c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004102c(char param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;

  puVar1 = puRam802013e4;
  uVar3 = (uint)_DAT_80206eae;
  do {
  } while ((int)*puRam802013e4 < 0);
  *puRam802013e4 = (uint)(uRam80206eac >> 3) | *puRam802013e4 & uRam802013e8;
  *puVar1 = ((uVar3 - 8 & 0xffff) >> 3) << 0xc | *puVar1 & 0xfff;
  uVar2 = 1;
  if (param_1 == '\0') {
    uVar2 = 2;
  }
  *puRam802013ec = uVar2;
  do {
  } while ((int)*puRam802013e4 < 0);
  return;
}
