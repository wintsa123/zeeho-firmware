// 功能：功能未能确认；可见对 DAT_80206d94 执行掩码为 0xdf 的按位与操作。
// 名称：FUN_800441bc
// 地址：0x800441bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800441bc(void)

{
  uint uVar1;

  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051d4);
  if (uVar1 == 0) {
    DAT_80206d94 = DAT_80206d94 & 0xdf;
  }
  else {
    DAT_80206d94 = DAT_80206d94 | 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
