// 功能：功能未能确认；可见将 0x9a 写入 DAT_80103ec9 的操作。
// 名称：FUN_8010303c
// 地址：0x8010303c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80103172) */
/* WARNING: Removing unreachable block (ram,0x801030be) */
/* WARNING: Removing unreachable block (ram,0x80103086) */
/* WARNING: Removing unreachable block (ram,0x801030ae) */
/* WARNING: Removing unreachable block (ram,0x80103066) */
/* WARNING: Removing unreachable block (ram,0x80103192) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010303c(int param_1)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  cVar1 = *(char *)(param_1 + 3);
  bVar3 = cVar1 + 4;
  uVar4 = (uint)bVar3;
  if (((*(char *)(param_1 + 2) == '\0') && (uVar4 + 0x9a < 0xe3)) && (DAT_80103de4 == '\0')) {
    DAT_80103de5 = DAT_80103de5 + -1;
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
    bRam80100ec5 = 0x99;
    iVar2 = (*DAT_80207250)(0x80103e7b,param_1,uVar4);
    (&LAB_80100044_1)[iVar2 * 0xe8] = bVar3 + (&LAB_80100044_1)[iVar2 * 0xe8];
    bRam80100ec5 = cVar1 + 0x9e;
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
  }
  else {
    cRam80100ec3 = (*DAT_80207250)(0x8010de4a,param_1,uVar4);
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
    cRam80100ec3 = cRam80100ec3 + '\x01';
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
    uRam80100ec4 = 0x45;
    bRam80100ec5 = bVar3;
  }
  DAT_80103ec9 = 0x9a;
  DAT_80200254 = DAT_80200254 | 4;
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Treating indirect jump as return */
  return;
}
