// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800337ec
// 地址：0x800337ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033840) overlaps instruction at (ram,0x8003383c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_800337ec(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;

  if ((DAT_80207dd2 & 3) == 0) {
    DAT_80207dd1 = DAT_80207dd1 + 1;
    if ((undefined *)(uint)DAT_80207dd1 < (undefined *)(uint)(DAT_80207dd2 >> 2)) {
      return (undefined *)(uint)(DAT_80207dd2 >> 2);
    }
  }
  else {
    iVar1 = FUN_8003a7f0(DAT_802073a0,0,0,1,0);
    if (*(char *)(iVar1 + 0x7dd1) == '\0') {
      bVar4 = *(byte *)(iVar1 + 0x7dd2) >> 2;
    }
    else {
      if ((*(byte *)(iVar1 + 0x7dd2) & 3) == 3) {
        uVar7 = 0x34;
      }
      else {
        uVar7 = 0x66;
      }
      iVar1 = FUN_8003a7f0(DAT_8020739c,0,uVar7,1,0);
      bVar4 = *(char *)(iVar1 + 0x7dd1) - 1;
    }
    *(byte *)(iVar1 + 0x7dd1) = bVar4;
  }
  uVar5 = 0xff;
  if ((DAT_80204a70 & 1) == 0) {
    _DAT_80207dd8 = *_DAT_8003e914 & 0x7fff;
    if ((*_DAT_8003e914 & 0x10) == 0) {
      uVar2 = 0xfc;
      uVar5 = (uint)*_DAT_8003e67c;
    }
    else {
      uVar2 = *_DAT_8003e67c | 3;
    }
    puVar3 = (undefined *)(uVar2 & uVar5);
    *_DAT_8003e67c = (byte)puVar3;
  }
  else {
    DAT_80204a91 = 0;
    bVar4 = DAT_80204a8c & 0x10;
    puVar3 = &DAT_802001c8;
    if ((DAT_80204a8c & 0x10) == 0) {
      DAT_80204a8c = DAT_80204a8c | 0x80;
      bVar6 = DAT_80204a70 & 4;
      if ((DAT_80204a70 & 4) == 0) {
        if (DAT_80204a93 != 0) {
          *_DAT_8003e92c = _DAT_80207dbc;
          DAT_80204a93 = bVar6;
        }
      }
      else if (DAT_80204aa1 < DAT_80207dc4) {
        DAT_80204aa1 = DAT_80204aa1 + 1;
        *_DAT_8003e92c = _DAT_80207dbc;
      }
      else {
        *_DAT_8003e92c = _DAT_80207dc0;
        DAT_80204aa1 = bVar4;
      }
      puVar3 = DAT_80207390;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar3;
}
