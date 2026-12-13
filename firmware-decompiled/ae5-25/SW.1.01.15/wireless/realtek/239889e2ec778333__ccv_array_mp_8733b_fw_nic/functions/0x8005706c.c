// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8005706c
// 地址：0x8005706c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005722c) overlaps instruction at (ram,0x8005722a)
    */
/* WARNING: Control flow encountered bad instruction data */

code * FUN_8005706c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_v1;
  byte bVar7;

  pbVar2 = DAT_80201a90;
  bVar1 = *DAT_80201a90;
  iVar5 = (*DAT_80200178)(&DAT_802051ce,param_1,1);
  **(byte **)(iVar5 + 0x1a94) = **(byte **)(iVar5 + 0x1a94) & 0xf8;
  pcVar3 = DAT_80201a98;
  *DAT_80201a98 = '\x02';
  *DAT_80201a9c = 0;
  *DAT_80201aa0 = 0x10;
  *DAT_80201aa4 = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) == 0) {
    if ((DAT_802051ce & 1) == 0) {
      *pbVar2 = DAT_802051ce & 1;
      FUN_80043ac0(0,1,0);
      FUN_8004fef4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    **(byte **)(extraout_v1 + 0x1aac) = **(byte **)(extraout_v1 + 0x1aac) | 1;
    if ((DAT_802051ce & 4) == 0) {
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa8 = *DAT_80201aa8;
      puVar6 = &DAT_80200000;
      (*DAT_802001b0)(&DAT_80200000,0x8000);
      **(byte **)(puVar6 + 0x1aac) = **(byte **)(puVar6 + 0x1aac) | 2;
      puVar6 = &DAT_80200000;
    }
    pbVar2 = DAT_80201a90;
    if ((puVar6[0x51ce] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
    }
    if ((DAT_802051ce & 0x10) != 0) {
      bVar7 = bVar7 | 4;
    }
    *DAT_80201a90 = bVar7;
    if ((DAT_802051ce & 0x40) == 0) {
      *pbVar2 = *pbVar2 | 0x40;
      if (DAT_80206bbe == '\x02') {
        iVar5 = FUN_80041a68();
        (**(code **)(iVar5 + 0x3c4))();
      }
      else {
        DAT_80206bbe = DAT_80206daf;
      }
    }
  }
  else {
    if ((DAT_802051ce & 1) == 0) {
      *pbVar2 = DAT_802051ce & 1;
      if ((code *)(uint)DAT_80206bbd == (code *)0x4) {
        return DAT_80200444;
      }
      return (code *)(uint)DAT_80206bbd;
    }
    iVar5 = (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((*(byte *)(iVar5 + 0x96) & 4) == 0) {
      DAT_80206bbc = DAT_80206bbc & 0xfc;
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa8 = *DAT_80201aa8;
      iVar5 = (*DAT_802001b0)(1,0x8000);
      **(byte **)(iVar5 + 0x1aac) = **(byte **)(iVar5 + 0x1aac) | 2;
      puVar6 = &DAT_80200000;
    }
    if ((puVar6[0x51ce] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *DAT_80201aac = *DAT_80201aac | 1;
    }
    if ((DAT_802051ce & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *DAT_80201aac = *DAT_80201aac | 1;
    }
    if ((DAT_802051ce & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((DAT_802051ce & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *DAT_80201a90 = bVar7;
    iVar5 = (*DAT_80200444)(1);
    if (((*(byte *)(iVar5 + 0x51ce) & 0x40) == 0) && (DAT_802003c4 != (code *)0x0)) {
      (*DAT_802003c4)();
    }
  }
  pcVar4 = DAT_80201ab0;
  *DAT_80201ab0 = (code)0x22;
                    /* WARNING: Treating indirect jump as return */
  return pcVar4;
}
