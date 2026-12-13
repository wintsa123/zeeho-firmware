// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004102c
// 地址：0x8004102c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004102c(char param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;

  puVar1 = puRam802013dc;
  uVar3 = (uint)_DAT_80206e96;
  do {
  } while ((int)*puRam802013dc < 0);
  *puRam802013dc = (uint)(uRam80206e94 >> 3) | *puRam802013dc & uRam802013e0;
  *puVar1 = ((uVar3 - 8 & 0xffff) >> 3) << 0xc | *puVar1 & 0xfff;
  uVar2 = 1;
  if (param_1 == '\0') {
    uVar2 = 2;
  }
  *puRam802013e4 = uVar2;
  do {
  } while ((int)*puRam802013dc < 0);
  return;
}
