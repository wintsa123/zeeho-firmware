// 功能：功能未能确认；可见对 DAT_80200254 执行掩码为 2 的按位或操作。
// 名称：FUN_8010677c
// 地址：0x8010677c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801068da) */
/* WARNING: Removing unreachable block (ram,0x801067ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010677c(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  bVar1 = *_DAT_8003e6d4;
  iVar3 = *_DAT_8003e6d8;
  if (iVar3 != *_DAT_8003e6dc) {
    DAT_80200254 = DAT_80200254 | 2;
    iVar4 = *_DAT_8003e6dc;
    do {
      if ((*(byte *)(iVar4 + _DAT_8003e6e0) & 0x7f) == 0) {
        uVar2 = *(ushort *)(iVar4 + _DAT_8003e6e4);
LAB_801068c0:
        cRam80100fc7 = (*DAT_80207250)(0x80102206,iVar4 + _DAT_8003e6e0,uVar2 & 0xff);
        cRam80100fc7 = cRam80100fc7 + '\x01';
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc7) is written */
                    /* WARNING: Read-only address (ram,0x80100fc7) is written */
      }
      else {
        if ((*(byte *)(iVar4 + _DAT_8003e6e0) & 0x7f) == 1) {
          uVar2 = *(ushort *)(iVar4 + _DAT_8003e6e4);
          goto LAB_801068c0;
        }
        *_DAT_8003e36c = *_DAT_8003e36c | _DAT_8003e3e4;
      }
      iVar5 = iVar4 + (0x10 << (bVar1 & 3) & 0xffU);
      if (*_DAT_8003e6e8 == iVar4) {
        iVar5 = *_DAT_8003e6ec;
      }
      *_DAT_8003e6dc = iVar5;
      iVar4 = iVar5;
    } while (iVar5 != iVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
