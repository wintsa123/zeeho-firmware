// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80107994
// 地址：0x80107994
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80107a16) overlaps instruction at (ram,0x80107a12)
    */

void FUN_80107994(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [16];
  undefined1 local_18 [12];

  puVar3 = auStack_28;
  DAT_802061d0 = 1;
  DAT_802061d1 = 1;
  DAT_802061d2 = 1;
  DAT_802061d3 = 1;
  FUN_8003778c(auStack_28,local_18);
  bVar1 = puVar3[0x10];
  DAT_802061d4 = bVar1 & 7;
  DAT_802061d6 = bVar1 >> 5;
  DAT_802061d5 = (undefined1)((int)(bVar1 & 0x18) >> 3);
  iVar2 = FUN_8003778c(0x1fd,local_18);
  DAT_802061d8 = *(byte *)(iVar2 + 0x10) >> 6;
  DAT_802061d7 = (undefined1)((int)(*(byte *)(iVar2 + 0x10) & 0xc) >> 2);
  FUN_800378f4();
  FUN_80037860();
                    /* WARNING: Treating indirect jump as return */
  return;
}
