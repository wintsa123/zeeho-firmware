// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80058f7c
// 地址：0x80058f7c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x8005902e) */
/* WARNING: Removing unreachable block (ram,0x8005905c) */

undefined4 FUN_80058f7c(void)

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
  uVar2 = DAT_80206bdc >> 1 & 0xf;
  bVar1 = DAT_80206bdc & 0xe1;
  DAT_80206bdc = bVar1 | (byte)((uVar2 + 1 & 0xf) << 1);
  if (((DAT_80206bde ^ DAT_80206bdc >> 1) & 0xf) == 0) {
    DAT_80206bdc = bVar1;
  }
  uVar3 = DAT_80206bdc >> 1 & 0xf;
  uVar6 = FUN_800482d4();
  piVar5 = (int *)(uVar3 * 8 + -0x7fdfb3e8);
  *(undefined8 *)piVar5 = uVar6;
  piVar4 = (int *)(uVar2 * 8 + -0x7fdfb3e8);
  if (*piVar4 != 0 || *(int *)(uVar2 * 8 + -0x7fdfb3e4) != 0) {
    uVar3 = *piVar5 - *piVar4;
    if ((uint)*(byte *)(uVar2 + 0x80206d0c) * 1000 < uVar3) {
      *(char *)(uVar2 + 0x80206d0c) = (char)(uVar3 / 1000);
    }
    if ((*(byte *)(uVar2 + 0x80206d0a) == 0) || (uVar3 < (uint)*(byte *)(uVar2 + 0x80206d0a) * 1000)
       ) {
      *(char *)(uVar2 + 0x80206d0a) = (char)(uVar3 / 1000);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
