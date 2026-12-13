// 功能：功能未能确认；可见对 DAT_80200254 执行掩码为 2 的按位或操作。
// 名称：FUN_801033a4
// 地址：0x801033a4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80103502) */
/* WARNING: Removing unreachable block (ram,0x80103416) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801033a4(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  bVar1 = *_DAT_80037398;
  iVar3 = *_DAT_8003739c;
  if (iVar3 != *_DAT_800373a0) {
    DAT_80200254 = DAT_80200254 | 2;
    iVar4 = *_DAT_800373a0;
    do {
      if ((*(byte *)(iVar4 + _DAT_800373a4) & 0x7f) == 0) {
        uVar2 = *(ushort *)(iVar4 + _DAT_800373a8);
LAB_801034e8:
        cRam80100fc7 = (*DAT_80207250)(0x801016c6,iVar4 + _DAT_800373a4,uVar2 & 0xff);
        cRam80100fc7 = cRam80100fc7 + '\x01';
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc7) is written */
                    /* WARNING: Read-only address (ram,0x80100fc7) is written */
      }
      else {
        if ((*(byte *)(iVar4 + _DAT_800373a4) & 0x7f) == 1) {
          uVar2 = *(ushort *)(iVar4 + _DAT_800373a8);
          goto LAB_801034e8;
        }
        *_DAT_80037268 = *_DAT_80037268 | _DAT_80037238;
      }
      iVar5 = iVar4 + (0x10 << (bVar1 & 3) & 0xffU);
      if (*_DAT_800373ac == iVar4) {
        iVar5 = *_DAT_800373b0;
      }
      *_DAT_800373a0 = iVar5;
      iVar4 = iVar5;
    } while (iVar5 != iVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
