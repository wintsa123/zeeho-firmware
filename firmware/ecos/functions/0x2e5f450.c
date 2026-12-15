// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6869e、FUN_ram_02d12bec、FUN_ram_02d12b30、FUN_ram_02d11f94，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5f450
// 地址：0x2e5f450
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f450(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int unaff_gp;

  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1298));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_ClosePcminfoDump");
    FUN_ram_02e6869e("dsp log mutex lock fail\n");
  }
  puVar4 = (uint *)(unaff_gp + 0x12a0);
  iVar1 = 0;
  do {
    if ((*puVar4 & 0xffffff00) == 0x15122300) {
      uVar3 = (uint)(ushort)puVar4[0x13];
      uVar7 = 0;
      if (uVar3 < 0x31) {
        uVar7 = *(undefined4 *)(&DAT_ram_02ebc2d8 + uVar3 * 4);
      }
      puVar6 = (&PTR_DAT_ram_02ebc21c_ram_02ebc424)[iVar1];
      FUN_ram_02e6869e("[%5s]pcm:ch:0x%02x, block:%d, fsid:0x%x, checksums:0x%x\n",puVar6,
                       (short)puVar4[1],*(undefined2 *)((int)puVar4 + 6),uVar3,puVar4[0x1c]);
      uVar5 = puVar4[0x19];
      uVar2 = FUN_ram_02d12bec(uVar5);
      uVar7 = FUN_ram_02d12b30(uVar7);
      FUN_ram_02d11f94(uVar2,uVar7);
      FUN_ram_02d14fb0();
      uVar3 = puVar4[0x1d];
      FUN_ram_02e6869e("[%5s]pcm:total:%d (%0.3f s), counts:%d\n",puVar6,uVar5);
      if ((iVar1 < 2) || (iVar1 == 0xf)) {
        FUN_ram_02e6869e("[%5s]bs :ch:0x%02x, bitrate:%d Kibi, fs:%d, capability:0x%x\n",puVar6,
                         *(undefined2 *)((int)puVar4 + 0x56),puVar4[0x17] >> 10,puVar4[0x16],
                         puVar4[0x18],uVar3);
        if (*(short *)((int)puVar4 + 0x4e) != 0) {
          if ((ushort)puVar4[0x14] < 0x31) {
            uVar3 = *(uint *)(&DAT_ram_02ebc2d8 + (uint)(ushort)puVar4[0x14] * 4);
          }
          else {
            uVar3 = 0;
          }
          uVar5 = puVar4[0x1a];
          FUN_ram_02d12bec(uVar5 / uVar3);
          FUN_ram_02d14fb0();
          FUN_ram_02e6869e("[%5s]iec0:%d (%0.3f s)\n",puVar6,uVar5);
        }
        if (*(short *)((int)puVar4 + 0x52) != 0) {
          if ((ushort)puVar4[0x15] < 0x31) {
            uVar3 = *(uint *)(&DAT_ram_02ebc2d8 + (uint)(ushort)puVar4[0x15] * 4);
          }
          else {
            uVar3 = 0;
          }
          uVar5 = puVar4[0x1b];
          FUN_ram_02d12bec(uVar5 / uVar3);
          FUN_ram_02d14fb0();
          FUN_ram_02e6869e("[%5s]iec1:%d (%0.3f s)\n",puVar6,uVar5);
        }
      }
    }
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 0x20;
  } while (iVar1 != 0x10);
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1298));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_ClosePcminfoDump");
    FUN_ram_02e6869e("dsp log mutex unlock fail\n");
  }
  return;
}
