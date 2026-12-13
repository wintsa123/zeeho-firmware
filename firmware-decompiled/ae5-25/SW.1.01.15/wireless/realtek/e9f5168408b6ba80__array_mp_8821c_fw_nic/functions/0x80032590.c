// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032590
// 地址：0x80032590
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x800325c2) */
/* WARNING: Removing unreachable block (ram,0x8003265a) */
/* WARNING: Removing unreachable block (ram,0x800325ec) */

void FUN_80032590(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1[5] & 1) == 0) {
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc9) is written */
                    /* WARNING: Read-only address (ram,0x80100fc9) is written */
    uRam80100fc9 = 0x6a;
    iVar1 = (*DAT_80207250)(&DAT_80204538,param_1,4);
    *(char *)(iVar1 + 0x4539) = (char)(((uint)*(byte *)(iVar1 + 0x4539) << 10) / 1000);
    if ((*(char *)(iVar1 + 0x453a) == 'd') || (*(char *)(iVar1 + 0x453a) != -0x6a)) {
      *(undefined1 *)(iVar1 + 0x453a) = 1;
    }
    else {
      *(undefined1 *)(iVar1 + 0x453a) = 3;
    }
    DAT_802044db = DAT_8020453a;
  }
  else {
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc9) is written */
                    /* WARNING: Read-only address (ram,0x80100fc9) is written */
    uRam80100fc9 = 0x6b;
    uRam80100fca = (undefined1)(((uint)param_1[1] << 10) / 1000);
                    /* WARNING (jumptable): Read-only address (ram,0x80100fca) is written */
                    /* WARNING: Read-only address (ram,0x80100fca) is written */
    bRam80100fcb = param_1[5] >> 1;
                    /* WARNING (jumptable): Read-only address (ram,0x80100fcb) is written */
                    /* WARNING: Read-only address (ram,0x80100fcb) is written */
    cRam80100fcc = param_1[2] - bRam80100fcb;
                    /* WARNING (jumptable): Read-only address (ram,0x80100fcc) is written */
                    /* WARNING: Read-only address (ram,0x80100fcc) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x80100fcd) is written */
                    /* WARNING: Read-only address (ram,0x80100fcd) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x80100fcd) is written */
                    /* WARNING: Read-only address (ram,0x80100fcd) is written */
                    /* WARNING: Read-only address (ram,0x80100fcd) is written */
    uRam80100fcd = 1;
    DAT_80204538 = DAT_80204538 & 1 | *param_1 & 0xfe;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc8) is written */
                    /* WARNING: Read-only address (ram,0x80100fc8) is written */
  bRam80100fc8 = param_1[4] & 0xf | param_1[4] & 0xf0;
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc8) is written */
                    /* WARNING: Read-only address (ram,0x80100fc8) is written */
                    /* WARNING: Could not recover jumptable at 0x800326be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
