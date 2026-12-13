// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800489d8
// 地址：0x800489d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048b22) overlaps instruction at (ram,0x80048b20)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800489d8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  uVar5 = (uint)bRam80205200;
  uVar2 = 0xff;
  param_1 = param_1 & 0xff;
  if (((bRam80205200 & 1) != 0) && (uVar2 = bRam80205200 >> 1 & 7 ^ param_1, uVar2 == 0)) {
    uRam80207200 = *DAT_80201ac8;
    uVar2 = *DAT_8020184c;
    uRam802071fc = uVar2;
  }
  uVar4 = param_1;
  if (uVar2 != 0) {
    FUN_80042198(param_1);
    if (((((_DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) || (DAT_80206bbe != '\x02')) &&
       ((((_DAT_802051ce & 0x7f01) == 0 && ((DAT_80206bc0 & 1) == 0)) || (DAT_80206daf != '\x02'))))
    {
      FUN_80044934(param_1);
    }
    iVar3 = FUN_8005655c(param_1);
    bVar1 = *(byte *)(iVar3 + 0x51f2);
    uVar5 = (uint)bVar1;
    uVar4 = uVar5 & 1;
    if (((bVar1 & 1) != 0) && (uVar4 = (uint)(bVar1 >> 5), param_1 == uVar4)) {
      uVar5 = *(byte *)(iVar3 + 0x51f5) & 0x7f;
      uVar4 = (uint)(*(byte *)(iVar3 + 0x51f5) >> 7);
      if (uVar4 == 0) {
        uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
      }
    }
  }
  bRam802071f6 = bRam802051f3 & 0x7f;
  bRam802071f7 = bRam802051f2 >> 1 & 1;
  bRam802071fa = bRam802051f4 >> 7;
  bRam802071f9 = bRam802051f2 >> 3 & 1;
  bRam802071f8 = bRam802051f2 >> 2 & 1;
  uRam802071fb = 0;
  (*pcRam802007e8)(uVar4,uVar5);
                    /* WARNING: Could not recover jumptable at 0x80048b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
