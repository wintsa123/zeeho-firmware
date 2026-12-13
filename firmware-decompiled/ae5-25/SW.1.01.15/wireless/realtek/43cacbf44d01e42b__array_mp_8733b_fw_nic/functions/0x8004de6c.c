// 功能：功能未能确认；函数体调用了 FUN_8004f0b0。
// 名称：FUN_8004de6c
// 地址：0x8004de6c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004de6c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_802004b0)(0x1b00,0xf,8,param_4,param_1);
  (*pcVar1)(0x1b08,0xff,0x80);
  (*DAT_802004b0)(0x1bd4,*(undefined4 *)(extraout_v1 + 0x1974),0x42);
  uVar3 = extraout_v1_00 << 5 | uRam80201978;
  puVar5 = (undefined4 *)&DAT_80204358;
  uVar6 = 0;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0b0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  iVar4 = (*DAT_802004b0)(0x1bd4,uRam80201974,0x43);
  puVar5 = (undefined4 *)&DAT_80204398;
  uVar6 = 0;
  uVar3 = iVar4 << 5 | uRam80201978;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0b0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
