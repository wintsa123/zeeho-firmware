// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02e5e340、FUN_ram_02e5e068、FUN_ram_02e5c8e2，使用字符串 "AUDIF_Reset_DSP::force to reload dsp codec ag…"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4702c
// 地址：0x2e4702c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4702c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int unaff_gp;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_22;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("AUDIF_Reset_DSP::force to reload dsp codec again\n");
  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  _DAT_ram_9c001794 = _DAT_ram_9c001794 & 0xfffffffd;
  FUN_ram_02e5e068(*(undefined4 *)(unaff_gp + 0x1148),1);
  FUN_ram_02e5c8e2();
  FUN_ram_02e4b12a(4);
  FUN_ram_02e5c3f0(1,0);
  FUN_ram_02e5c48c(1,0);
  FUN_ram_02e48e58(*(undefined4 *)(unaff_gp + 0x20860));
  iVar3 = FUN_ram_02e5cb38(1);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_ResetDsp");
    pcVar4 = "DSP_InitCodec(MEDIA_ID_DEC1) failed\n";
LAB_ram_02e47156:
    FUN_ram_02e6869e(pcVar4);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffffd;
  }
  if (*(short *)(unaff_gp + 0x2089c) == 1) {
    FUN_ram_02e5cf44(0xf,1,*(undefined2 *)(unaff_gp + 0x2089e),0);
  }
  if (*(int *)(unaff_gp + 0x20860) == 0x400) {
    FUN_ram_02e49eb0(0);
  }
  iVar3 = FUN_ram_02e5e4a0(0x20);
  uVar5 = FUN_ram_02e5e4a0(0x21);
  FUN_ram_02e6869e("\nAUDIF_Reset_DSP::dec1ID:0x%08x\n\n",uVar5 | iVar3 << 0x10);
  if (((iVar1 == 2) || (iVar2 == 2)) && (*(int *)(unaff_gp + 0x207e8) != 0)) {
    FUN_ram_02e5c3f0(2,0);
    FUN_ram_02e5c48c(2,0);
    FUN_ram_02e49518(*(undefined4 *)(unaff_gp + 0x207e8));
    iVar2 = FUN_ram_02e5cb38(2);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_ResetDsp");
      pcVar4 = "DSP_InitCodec(MEDIA_ID_DEC2) failed\n";
      goto LAB_ram_02e47156;
    }
    iVar2 = FUN_ram_02e5e4a0(0x40);
    uVar5 = FUN_ram_02e5e4a0(0x41);
    FUN_ram_02e6869e("AUDIF_Reset_DSP::dec2ID:0x%08x\n",uVar5 | iVar2 << 0x10);
  }
  if (iVar1 == 6) {
    FUN_ram_02d10b6c(&local_60,0,0x20);
    FUN_ram_02d10b6c(&local_40,0,0x20);
    local_40 = *(undefined2 *)(unaff_gp + 0x207a4);
    local_60 = (undefined2)*(undefined4 *)(unaff_gp + 0x207a0);
    local_5e = *(undefined2 *)(unaff_gp + 0x207ba);
    local_42 = 0x20;
    local_22 = 0x20;
    local_3e = local_5e;
    FUN_ram_02e5c3f0(3,0);
    FUN_ram_02e5c48c(3,0);
    FUN_ram_02e5c3f0(6,0);
    FUN_ram_02e5c48c(6,0);
    FUN_ram_02e5e2d4(0xa0,*(undefined2 *)(unaff_gp + 0x207a6));
    FUN_ram_02e5e178(3,&local_60);
    FUN_ram_02e5cb38(3);
    FUN_ram_02e5e178(6,&local_40);
    FUN_ram_02e5cb38(6);
    iVar1 = FUN_ram_02e5e4a0(0x60);
    uVar5 = FUN_ram_02e5e4a0(0x61);
    FUN_ram_02e6869e("AUDIF_Reset_DSP::HF:0x%08x\n",uVar5 | iVar1 << 0x10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
