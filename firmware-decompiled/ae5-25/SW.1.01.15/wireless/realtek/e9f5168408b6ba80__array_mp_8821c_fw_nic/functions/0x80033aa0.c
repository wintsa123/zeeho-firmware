// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033aa0
// 地址：0x80033aa0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033bb4) overlaps instruction at (ram,0x80033bb2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033aa0(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = DAT_80204a70;
  pcVar2 = (code *)&DAT_802001c8;
  if ((DAT_80204a70 & 1) != 0) {
    if ((DAT_80204a8c & 0x10) == 0) {
      if ((DAT_80204a74 & 0x40) != 0) {
        pcVar2 = (code *)0x0;
        if (DAT_80207380 == (code *)0x0) goto LAB_80033bb2;
        (*DAT_80207380)();
      }
      pcVar2 = (code *)&DAT_802001c8;
      if (DAT_80204a91 < 6) {
        uVar3 = 1 << ((int)(char)DAT_80204a91 & 0x1fU);
        if ((uVar3 & 0x24) == 0) {
          if ((uVar3 & 0x12) == 0) {
            if ((uVar3 & 9) == 0) {
              pcVar2 = (code *)0x0;
            }
            else {
              iVar4 = FUN_8003a7a4(0x80103bc1);
              *(byte *)(iVar4 + 0x4a8c) = *(byte *)(iVar4 + 0x4a8c) | 0x80;
              pcVar2 = DAT_80207390;
            }
          }
          else {
            pcVar2 = DAT_80207394;
          }
        }
        else if (((bVar1 & 0x30) == 0x20) || ((DAT_80207dd3 & 1) != 0)) {
          pcVar2 = DAT_80207398;
        }
        else {
          uVar3 = thunk_FUN_8003846e(1,_DAT_8003e350);
          pcVar2 = (code *)(uVar3 & 1);
          DAT_80207dd3 = (byte)pcVar2;
        }
      }
    }
    else {
      pcVar2 = DAT_802073ac;
    }
  }
LAB_80033bb2:
  (*pcVar2)();
                    /* WARNING: Could not recover jumptable at 0x80033bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
