// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_801019f4
// 地址：0x801019f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80101b9a) overlaps instruction at (ram,0x80101b96)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801019f4(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  int extraout_v1;
  byte bVar8;

  pbVar2 = _DAT_8003e728;
  bVar1 = *_DAT_8003e728;
  iVar5 = (*DAT_80207250)(&DAT_802044d2,param_1,1);
  **(byte **)(iVar5 + -0x18d4) = **(byte **)(iVar5 + -0x18d4) & 0xf8;
  pcVar3 = _DAT_8003e730;
  *_DAT_8003e730 = '\x02';
  *_DAT_8003e734 = 0;
  *_DAT_8003e738 = 0x20;
  *_DAT_8003e73c = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) == 0) {
    if ((DAT_802044d2 & 1) == 0) {
      *pbVar2 = DAT_802044d2 & 1;
      pcVar7 = (code *)(uint)DAT_802044d6;
      if (pcVar7 == (code *)0x2) {
        pcVar7 = DAT_80207428;
      }
      else if (pcVar7 == (code *)0x8) {
        pcVar7 = DAT_80207428;
      }
      (*pcVar7)(0,1,0);
      FUN_80031594();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*DAT_80207254)(1,0xc0);
    bVar4 = bVar1 | 0x20;
    **(byte **)(extraout_v1 + -0x1d14) = **(byte **)(extraout_v1 + -0x1d14) | 1;
    if ((DAT_802044d2 & 4) == 0) {
      puVar6 = (undefined *)FUN_80038660(1,0x8000);
    }
    else {
      *_DAT_8003e740 = *_DAT_8003e740;
      iVar5 = -0x7ffc0000;
      (*DAT_80207254)(0x80040000,0x8000);
      **(byte **)(iVar5 + -0x1d14) = **(byte **)(iVar5 + -0x1d14) | 2;
      puVar6 = &DAT_80200000;
    }
    pbVar2 = _DAT_8003e728;
    if ((puVar6[0x44d2] & 8) != 0) {
      bVar4 = bVar1 | 0x22;
    }
    if ((DAT_802044d2 & 0x10) != 0) {
      bVar4 = bVar4 | 4;
    }
    *_DAT_8003e728 = bVar4;
    if ((DAT_802044d2 & 0x40) == 0) {
      *pbVar2 = *pbVar2 | 0x40;
      if (DAT_802044d6 == 2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      DAT_802044d6 = DAT_80204544;
    }
  }
  else {
    if ((DAT_802044d2 & 1) == 0) {
      *pbVar2 = DAT_802044d2 & 1;
      return;
    }
    iVar5 = (*DAT_80207254)(1,0xc0);
    bVar4 = *(byte *)(iVar5 + 0x430a) & 4;
    bVar8 = bVar1 | 0x20;
    if ((*(byte *)(iVar5 + 0x430a) & 4) == 0) {
      DAT_802044d3 = bVar4;
      DAT_802044d4 = bVar4;
      puVar6 = (undefined *)FUN_80038660(1,0x8000);
    }
    else {
      *_DAT_8003e740 = *_DAT_8003e740;
      iVar5 = (*DAT_80207254)(1,0x8000);
      **(byte **)(iVar5 + -0x1d14) = **(byte **)(iVar5 + -0x1d14) | 2;
      puVar6 = &DAT_80200000;
    }
    if ((puVar6[0x44d2] & 8) != 0) {
      bVar8 = bVar1 | 0x22;
      *_DAT_8003e2ec = *_DAT_8003e2ec | 1;
    }
    if ((DAT_802044d2 & 0x10) != 0) {
      bVar8 = bVar8 | 4;
      *_DAT_8003e2ec = *_DAT_8003e2ec | 1;
    }
    if ((DAT_802044d2 & 0x20) != 0) {
      bVar8 = bVar8 | 0x80;
    }
    if ((DAT_802044d2 & 0x40) == 0) {
      bVar8 = bVar8 | 0x40;
    }
    *_DAT_8003e728 = bVar8;
    iVar5 = func_0x8003cecc(1);
    if ((*(byte *)(iVar5 + 0x44d2) & 0x40) == 0) {
      func_0x8003c0a0(1);
    }
  }
  *_DAT_8003e744 = 0x22;
                    /* WARNING: Treating indirect jump as return */
  return;
}
