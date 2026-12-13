// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80058e18
// 地址：0x80058e18
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x80058eca) */
/* WARNING: Removing unreachable block (ram,0x80058ef8) */

undefined4 FUN_80058e18(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;

  uVar6 = (*DAT_8020057c)();
  if ((int)uVar6 == 0) {
                    /* WARNING: Treating indirect jump as return */
    return (int)((ulonglong)uVar6 >> 0x20);
  }
  uVar2 = DAT_80206bc4 >> 1 & 0xf;
  bVar1 = DAT_80206bc4 & 0xe1;
  DAT_80206bc4 = bVar1 | (byte)((uVar2 + 1 & 0xf) << 1);
  if (((DAT_80206bc6 ^ DAT_80206bc4 >> 1) & 0xf) == 0) {
    DAT_80206bc4 = bVar1;
  }
  uVar3 = DAT_80206bc4 >> 1 & 0xf;
  uVar6 = FUN_800482d4();
  piVar5 = (int *)(uVar3 * 8 + -0x7fdfb400);
  *(undefined8 *)piVar5 = uVar6;
  piVar4 = (int *)(uVar2 * 8 + -0x7fdfb400);
  if (*piVar4 != 0 || *(int *)(uVar2 * 8 + -0x7fdfb3fc) != 0) {
    uVar3 = *piVar5 - *piVar4;
    if ((uint)*(byte *)(uVar2 + 0x80206cf4) * 1000 < uVar3) {
      *(char *)(uVar2 + 0x80206cf4) = (char)(uVar3 / 1000);
    }
    if ((*(byte *)(uVar2 + 0x80206cf2) == 0) || (uVar3 < (uint)*(byte *)(uVar2 + 0x80206cf2) * 1000)
       ) {
      *(char *)(uVar2 + 0x80206cf2) = (char)(uVar3 / 1000);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
