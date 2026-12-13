// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010bc98
// 地址：0x8010bc98
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010be7c) overlaps instruction at (ram,0x8010be7a)
    */

void FUN_8010bc98(int param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  int extraout_v1;
  byte bVar5;
  uint unaff_s0;

  pcVar3 = DAT_80207278;
  if (param_1 == 1) {
    bVar5 = 0xff;
    if ((DAT_80204a73 & 1) == 0) {
      if ((DAT_80204a70 & 0x20) == 0) {
        pcVar3 = (code *)(DAT_80204a70 & 0x10);
        if ((DAT_80204a70 & 0x10) != 0) {
          bVar5 = 0xff;
          pcVar3 = DAT_80207278;
        }
      }
      else {
        bVar5 = 0xff;
      }
      goto LAB_8010be7a;
    }
  }
  else if (param_1 == 0) {
    if (((DAT_80204a70 & 0x20) == 0) && ((DAT_80204a70 & 0x10) != 0)) {
      DAT_80204a8c = DAT_80204a8c | 1;
    }
  }
  else if (param_1 == 2) {
    if (((DAT_80204a70 & 0x20) == 0) && ((DAT_80204a74 & 8) == 0)) {
LAB_8010bd98:
      puVar4 = &DAT_80200000;
    }
    else {
      if (((uint)DAT_80204a90 - (uint)DAT_80204a71 & 0xffff) < 0x20) {
        unaff_s0 = ((uint)DAT_80204a90 - (uint)DAT_80204a71 & 0x3f) << 10;
      }
      else {
        unaff_s0 = 0x7fff;
      }
      iVar2 = (*DAT_80207438)(DAT_802044aa,unaff_s0);
      puVar4 = (undefined *)0xff;
      if (((*(byte *)(iVar2 + 0x4a70) & 0x20) == 0) || ((*(byte *)(iVar2 + 0x4a74) & 0x20) == 0))
      goto LAB_8010bd98;
    }
    (*DAT_80207388)(0,unaff_s0 & (uint)puVar4,unaff_s0 >> 8 & (uint)puVar4,
                    DAT_80207dc5 & 7 & (uint)puVar4);
    if (((*(byte *)(extraout_v1 + 0x4a70) & 0x20) == 0) &&
       ((*(byte *)(extraout_v1 + 0x4a70) & 0x10) != 0)) {
      *(byte *)(extraout_v1 + 0x4a8c) = *(byte *)(extraout_v1 + 0x4a8c) & 0xfe;
      cVar1 = func_0x8003bc08(1,DAT_80207dc5 & 7);
      DAT_80207dc6 = cVar1 + '\x01';
    }
    iVar2 = (*DAT_80207278)(0xff,0x6f,6);
    pcVar3 = (code *)(iVar2 + 0x1c8);
    bVar5 = *(byte *)(iVar2 + 0x4a8d);
    *(byte *)(iVar2 + 0x4a8d) = bVar5 & 0xfe;
    goto LAB_8010be7a;
  }
  bVar5 = 0xff;
LAB_8010be7a:
  (*pcVar3)(bVar5);
                    /* WARNING: Treating indirect jump as return */
  return;
}
