// 功能：功能未能确认；可见将 0x7f 写入 *_DAT_8003e34c 的操作。
// 名称：FUN_80034320
// 地址：0x80034320
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034320(void)

{
  code *pcVar1;
  int extraout_v1;
  undefined4 unaff_retaddr;

  *_DAT_8003e34c = 0x7f;
  *_DAT_8003e2ec = 0x14;
  *_DAT_8003e2f0 = 0x10;
  *_DAT_8003e4ac = *_DAT_8003e4ac | 1;
  pcVar1 = (code *)(*DAT_802074d0)(0x90c,0x8000,1);
  pcVar1 = (code *)(*pcVar1)(0xc94,1,1);
  pcVar1 = (code *)(*pcVar1)(0xc94,0xc00,1);
  pcVar1 = (code *)(*pcVar1)(0xc00,0xffffffff,4);
  (*pcVar1)(0xb00,0x100,0);
  pcVar1 = (code *)(*DAT_802074d0)(0x808,*(undefined4 *)(extraout_v1 + -0x1cf4),0);
  (*pcVar1)(0x838,0xe,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
