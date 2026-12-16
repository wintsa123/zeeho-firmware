// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e5d838、FUN_ram_02e5f7b8、FUN_ram_02e5f746、FUN_ram_02e5ff10、FUN_ram_02e5ea7e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5ede4
// 地址：0x2e5ede4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5ede4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int unaff_gp;

  iVar4 = FUN_ram_02e5d838(0xc);
  puVar5 = (uint *)(iVar4 + param_2 * 0x10000);
  switch(param_1 >> 0x18 & 0xf) {
  case 0:
    FUN_ram_02e5f7b8(puVar5,param_1 & 0xffff);
    return;
  case 2:
    FUN_ram_02e5f746(puVar5,param_1 & 0xffff);
    return;
  case 3:
    FUN_ram_02e5ff10(puVar5,param_1 & 0xffff);
    return;
  case 4:
    FUN_ram_02e5ea7e();
    return;
  case 5:
    uVar10 = 0;
    do {
      if ((1 << (uVar10 & 0x1f) & param_1 & 0xffff) != 0) {
        if (puVar5 == (uint *)0x0) {
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"GetPcminfo");
          pcVar6 = "wrong base:%p\n";
          uVar8 = 0;
        }
        else {
          uVar1 = *puVar5;
          uVar8 = uVar1 >> 0x18;
          if (((uVar1 & 0xff0000) >> 8 | ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10) ==
              0x15122300) {
            if (uVar8 < 0x10) {
              iVar4 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1298));
              if (iVar4 != 0) {
                FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"GetPcminfo");
                FUN_ram_02e6869e("dsp log mutex lock fail\n");
              }
              puVar9 = (uint *)(unaff_gp + 0x12a0 + uVar8 * 0x80);
              *(uint **)(unaff_gp + 0x1290) = puVar9;
              uVar1 = *puVar5;
              *puVar9 = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                        ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
              *(ushort *)(puVar9 + 1) = (ushort)puVar5[1] << 8 | (ushort)puVar5[1] >> 8;
              uVar1 = (*(ushort *)((int)puVar5 + 6) & 0xff) << 8 |
                      (uint)(*(ushort *)((int)puVar5 + 6) >> 8);
              *(short *)((int)puVar9 + 6) = (short)uVar1;
              uVar8 = puVar5[2];
              puVar9[2] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[3];
              puVar9[3] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[4];
              puVar9[4] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[5];
              puVar9[5] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[6];
              puVar9[6] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[7];
              puVar9[7] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[8];
              puVar9[8] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[9];
              puVar9[9] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                          ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[10];
              puVar9[10] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                           ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0xb];
              puVar9[0xb] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                            ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0xc];
              puVar9[0xc] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                            ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0xd];
              puVar9[0xd] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                            ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0xe];
              puVar9[0xe] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                            ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0xf];
              puVar9[0xf] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                            ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0x10];
              puVar9[0x10] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                             ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              uVar8 = puVar5[0x11];
              uVar7 = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                      ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              puVar9[0x11] = uVar7;
              uVar8 = puVar5[0x12];
              puVar9[0x12] = ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
                             ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
              *(ushort *)(puVar9 + 0x13) = (ushort)puVar5[0x13] << 8 | (ushort)puVar5[0x13] >> 8;
              uVar8 = (*(ushort *)((int)puVar5 + 0x4e) & 0xff) << 8 |
                      (uint)(*(ushort *)((int)puVar5 + 0x4e) >> 8);
              *(short *)((int)puVar9 + 0x4e) = (short)uVar8;
              *(ushort *)(puVar9 + 0x14) = (ushort)puVar5[0x14] << 8 | (ushort)puVar5[0x14] >> 8;
              uVar2 = (*(ushort *)((int)puVar5 + 0x52) & 0xff) << 8 |
                      (uint)(*(ushort *)((int)puVar5 + 0x52) >> 8);
              *(short *)((int)puVar9 + 0x52) = (short)uVar2;
              *(ushort *)(puVar9 + 0x15) = (ushort)puVar5[0x15] << 8 | (ushort)puVar5[0x15] >> 8;
              *(ushort *)((int)puVar9 + 0x56) =
                   *(ushort *)((int)puVar5 + 0x56) << 8 | *(ushort *)((int)puVar5 + 0x56) >> 8;
              uVar3 = puVar5[0x16];
              puVar9[0x16] = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
                             ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
              uVar3 = puVar5[0x17];
              puVar9[0x17] = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
                             ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
              uVar3 = puVar5[0x18];
              puVar9[0x18] = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
                             ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
              puVar9[0x19] = uVar1 + puVar9[0x19];
              puVar9[0x1a] = uVar8 + puVar9[0x1a];
              puVar9[0x1b] = puVar9[0x1b] + uVar2;
              puVar9[0x1c] = uVar7 ^ puVar9[0x1c];
              puVar9[0x1d] = puVar9[0x1d] + 1;
              iVar4 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1298));
              if (iVar4 != 0) {
                FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"GetPcminfo");
                FUN_ram_02e6869e("dsp log mutex unlock fail\n");
              }
              goto LAB_ram_02e5f378;
            }
            FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"GetPcminfo");
            pcVar6 = "unknown id:0x%x\n";
          }
          else {
            FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"GetPcminfo");
            pcVar6 = "wrong version:0x%x\n";
          }
        }
        FUN_ram_02e6869e(pcVar6,uVar8);
      }
LAB_ram_02e5f378:
      uVar10 = uVar10 + 1;
      puVar5 = puVar5 + 0x20;
    } while (uVar10 != 0x10);
  }
  return;
}
