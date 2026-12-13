// 功能：功能未能确认；可见对 DAT_80200254 执行掩码为 4 的按位或操作。
// 名称：FUN_801063bc
// 地址：0x801063bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801064f2) */
/* WARNING: Removing unreachable block (ram,0x8010643e) */
/* WARNING: Removing unreachable block (ram,0x80106406) */
/* WARNING: Removing unreachable block (ram,0x8010642e) */
/* WARNING: Removing unreachable block (ram,0x801063e6) */
/* WARNING: Removing unreachable block (ram,0x80106512) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801063bc(int param_1)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  cVar1 = *(char *)(param_1 + 3);
  bVar3 = cVar1 + 4;
  uVar4 = (uint)bVar3;
  if (((*(char *)(param_1 + 2) == '\0') && (uVar4 + 0xf0 < 0xe3)) && (DAT_80102bc4 == '\0')) {
    DAT_80102bc5 = DAT_80102bc5 + -1;
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
    bRam80100ec5 = 0xef;
    iVar2 = (*DAT_80207250)(0x80102cb1,param_1,uVar4);
    (&LAB_80100044_1)[iVar2 * 0xe8] = bVar3 + (&LAB_80100044_1)[iVar2 * 0xe8];
    bRam80100ec5 = cVar1 - 0xc;
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
  }
  else {
    cRam80100ec3 = (*DAT_80207250)(0x8010d0b2,param_1,uVar4);
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
    cRam80100ec3 = cRam80100ec3 + '\x01';
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
    uRam80100ec4 = 0x31;
    bRam80100ec5 = bVar3;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x80102ca9) is written */
                    /* WARNING: Read-only address (ram,0x80102ca9) is written */
  uRam80102ca9 = 0xf0;
  DAT_80200254 = DAT_80200254 | 4;
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Treating indirect jump as return */
  return;
}
