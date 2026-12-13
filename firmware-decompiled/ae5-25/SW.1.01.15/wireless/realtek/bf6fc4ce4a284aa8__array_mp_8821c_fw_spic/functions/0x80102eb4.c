// 功能：功能未能确认。
// 名称：FUN_80102eb4
// 地址：0x80102eb4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102eb4(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_retaddr;

  bVar1 = *(byte *)(param_2 + 0xe7);
  *(char *)(param_2 + 1) = DAT_80208900;
  cVar2 = DAT_80208900;
  for (uVar3 = *(byte *)(param_2 + 3) + 3; uVar3 = uVar3 & 0xff, (int)uVar3 < (int)(bVar1 - 1);
      uVar3 = uVar3 + *(byte *)(iVar4 + 6) + 3) {
    iVar4 = param_2 + (uVar3 - 3 & 0xff);
    *(char *)(iVar4 + 4) = cVar2;
  }
  DAT_80208900 = DAT_80208900 + '\x01';
  (*DAT_80207250)(param_1 + _DAT_80037374,param_2,(uint)bVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
