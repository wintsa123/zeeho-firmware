// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc9d54、FUN_ram_02dc9c90、FUN_ram_02dc9fd6、FUN_ram_02dc9ecc，使用字符串 "[ES][Err][%s:%d]%s"，并访问全局量 LAB_ram_02dcbfb0，根据条件分支处理。
// 名称：FUN_ram_02dcbef2
// 地址：0x2dcbef2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcbef2(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_DecodeFrame",0xb2a,
                     "PE_ES_DecodeFrame cannt be called when this is NOT configured as decoder api.\n"
                    );
    return 1;
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined1 *)(param_1 + 0x6d6) = 0;
  *(undefined1 *)(param_1 + 0x6d7) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  if (*(char *)(param_1 + 0x160) == '\0') {
    iVar6 = FUN_ram_02dc9d54();
    if (iVar6 < 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      uVar3 = 2;
    }
    else {
      FUN_ram_02dc9c90(param_1,param_2);
      iVar6 = FUN_ram_02dc9fd6(param_1);
      if (iVar6 == 0) goto LAB_ram_02dcbfb0;
      if (iVar6 == 0xe) {
        uVar2 = *(undefined4 *)(param_1 + 0x28);
        uVar3 = 9;
      }
      else {
        if (iVar6 == 1) {
          return 1;
        }
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_DecodeFrame",0xb6b,"prasing frame failed.\n");
        uVar2 = *(undefined4 *)(param_1 + 0x28);
        uVar3 = 5;
      }
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = 4;
  }
  FUN_ram_02dc9ecc(uVar2,uVar3);
LAB_ram_02dcbfb0:
  FUN_ram_02d10b6c(param_1 + 0x30,0,0x118);
  iVar6 = 0x1f5;
  do {
    if (*(char *)(param_1 + 0x6d6) != '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x15c);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x154);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      cVar1 = *(char *)(param_1 + 0x6c8);
      if (0 < *(int *)(param_1 + 0x798)) {
        uVar5 = (uint)*(byte *)(param_1 + (*(int *)(param_1 + 0x7a0) + 0xdf) * 8);
        iVar7 = (uint)*(byte *)(unaff_gp + 0x1c970 + uVar5 + cVar1 * 0x14) * 0x118;
        iVar6 = iVar7 + cVar1 * 0x2bc0 + unaff_gp + 0x8438;
        FUN_ram_02da56ae(uVar5,*(undefined4 *)(iVar6 + 0xb4),*(undefined4 *)(iVar6 + 0xb8),cVar1);
        *(int *)(param_1 + 0x798) = *(int *)(param_1 + 0x798) + -1;
        puVar4 = (undefined4 *)(unaff_gp + 0x8438 + iVar7 + *(char *)(param_1 + 0x6c8) * 0x2bc0);
        *(int *)(param_1 + 0x7a0) = (*(int *)(param_1 + 0x7a0) + 1) % 0x14;
        *(byte *)(param_1 + 0x3c) = (byte)((puVar4[0x1a] ^ 2) >> 1) & 1;
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined4 *)(param_1 + 0x40) = *puVar4;
        *(undefined4 *)(param_1 + 0x44) = *puVar4;
        *(undefined4 *)(param_1 + 0x48) = puVar4[1];
        *(undefined4 *)(param_1 + 0x4c) = puVar4[0x1e];
        uVar3 = puVar4[0x28];
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x50) = uVar3;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(byte *)(param_1 + 0x5c) = (byte)puVar4[0x1a] & 1 ^ 1;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 6;
        *(uint *)(param_1 + 0x70) = uVar5;
        uVar3 = puVar4[0x27];
        *(undefined4 *)(param_1 + 0x78) = puVar4[0x26];
        *(undefined4 *)(param_1 + 0x7c) = uVar3;
        uVar3 = puVar4[2];
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x80) = uVar3;
        *(undefined4 *)(param_1 + 0x88) = puVar4[3];
        *(undefined4 *)(param_1 + 0x8c) = puVar4[0x2d];
        *(uint *)(param_1 + 0x90) = (uint)*(ushort *)(puVar4 + 0x2f);
        *(undefined4 *)(param_1 + 0x94) = puVar4[0x2e];
        *(uint *)(param_1 + 0x98) = (uint)*(ushort *)((int)puVar4 + 0xbe);
        *(undefined4 *)(param_1 + 0x9c) = puVar4[0x36];
        uVar3 = puVar4[0x39];
        *(undefined4 *)(param_1 + 0xa0) = puVar4[0x38];
        *(undefined4 *)(param_1 + 0xa4) = uVar3;
      }
      goto LAB_ram_02dcc14c;
    }
    iVar6 = iVar6 + -1;
    FUN_ram_02d1aff2(1);
  } while (iVar6 != 0);
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_FillOutFrameInfo",0x73f,"decoder timeout!!!!!\n");
  *(undefined4 *)(param_1 + 0x30) = 10;
  uVar2 = 1;
LAB_ram_02dcc14c:
  FUN_ram_02d10ba6(param_3,param_1 + 0x30,0x118);
  return uVar2;
}
