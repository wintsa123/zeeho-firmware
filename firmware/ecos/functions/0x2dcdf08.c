// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02d10b6c，使用字符串 "[VPP][ERR][%s:%d]%s"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02dcdf08
// 地址：0x2dcdf08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcdf08(int *param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_gp;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_PutFrame",0x3fc,"vpp handle is null\n");
    return 3;
  }
  FUN_ram_02d1a41a(param_1[0x72b]);
  param_1[0x726] = 1;
  FUN_ram_02d1a41a(param_1[0x727]);
  piVar5 = (int *)param_1[0x17];
  if (piVar5 != (int *)0x0) {
    param_1[0x17] = piVar5[0x50];
    piVar5[0x50] = 0;
  }
  FUN_ram_02d1a55c(param_1[0x727]);
  param_1[0x726] = 0;
  if (piVar5 == (int *)0x0) {
    FUN_ram_02d1a55c(param_1[0x72b]);
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_PutFrame",0x405,"no free item here.\n");
    return 6;
  }
  iVar6 = param_2[1];
  iVar7 = param_2[2];
  iVar8 = param_2[3];
  iVar9 = param_2[4];
  iVar10 = param_2[5];
  iVar11 = param_2[6];
  iVar12 = param_2[7];
  iVar13 = param_2[8];
  iVar14 = param_2[9];
  *piVar5 = *param_2;
  piVar5[1] = iVar6;
  piVar5[2] = iVar7;
  piVar5[3] = iVar8;
  piVar5[4] = iVar9;
  piVar5[5] = iVar10;
  piVar5[6] = iVar11;
  piVar5[7] = iVar12;
  piVar5[8] = iVar13;
  piVar5[9] = iVar14;
  iVar6 = param_2[0xb];
  iVar7 = param_2[0xc];
  iVar8 = param_2[0xd];
  iVar9 = param_2[0xe];
  iVar10 = param_2[0xf];
  iVar11 = param_2[0x10];
  iVar12 = param_2[0x11];
  iVar13 = param_2[0x12];
  iVar14 = param_2[0x13];
  piVar5[10] = param_2[10];
  piVar5[0xb] = iVar6;
  piVar5[0xc] = iVar7;
  piVar5[0xd] = iVar8;
  piVar5[0xe] = iVar9;
  piVar5[0xf] = iVar10;
  piVar5[0x10] = iVar11;
  piVar5[0x11] = iVar12;
  piVar5[0x12] = iVar13;
  piVar5[0x13] = iVar14;
  iVar6 = param_2[0x15];
  iVar7 = param_2[0x16];
  iVar8 = param_2[0x17];
  iVar9 = param_2[0x18];
  iVar10 = param_2[0x19];
  iVar11 = param_2[0x1a];
  iVar12 = param_2[0x1b];
  iVar13 = param_2[0x1c];
  iVar14 = param_2[0x1d];
  piVar5[0x14] = param_2[0x14];
  piVar5[0x15] = iVar6;
  piVar5[0x16] = iVar7;
  piVar5[0x17] = iVar8;
  piVar5[0x18] = iVar9;
  piVar5[0x19] = iVar10;
  piVar5[0x1a] = iVar11;
  piVar5[0x1b] = iVar12;
  piVar5[0x1c] = iVar13;
  piVar5[0x1d] = iVar14;
  iVar6 = param_2[0x1f];
  piVar5[0x1e] = param_2[0x1e];
  piVar5[0x1f] = iVar6;
  iVar6 = param_2[2];
  param_1[2] = iVar6;
  if (iVar6 == 2) {
    iVar6 = param_1[1];
    bVar1 = *(byte *)(unaff_gp + 0x1c970 + piVar5[0x1d] + iVar6 * 0x14);
    FUN_ram_02d10b6c(piVar5 + 0x20,0,0xc0);
    piVar5[0x33] = 1;
    *(undefined1 *)(piVar5 + 0x29) = 0;
    *(undefined1 *)((int)piVar5 + 0xa5) = 0;
    iVar6 = iVar6 * 0x2bc0 + (uint)bVar1 * 0x118 + unaff_gp + 0x8438;
    *(undefined1 *)(piVar5 + 0x2d) = 0;
    *(byte *)(piVar5 + 0x34) =
         (byte)(*(uint *)(iVar6 + 0x68) >> 2) & 1 | *(byte *)(piVar5 + 0x34) & 0xfb;
    *(byte *)(piVar5 + 0x34) =
         *(byte *)(piVar5 + 0x34) & 0xbf | (byte)((*(uint *)(iVar6 + 0x6c) & 1) << 6);
    *(byte *)(piVar5 + 0x34) = *(byte *)(piVar5 + 0x34) & 0xef | (*(byte *)(iVar6 + 0xa6) & 1) << 4;
    *(byte *)(piVar5 + 0x34) =
         *(byte *)(piVar5 + 0x34) & 0xfd | ((byte)*(undefined4 *)(iVar6 + 0x68) ^ 2) & 2;
    *(byte *)(piVar5 + 0x34) =
         (byte)(*(uint *)(iVar6 + 0x68) >> 3) & 1 | *(byte *)(piVar5 + 0x34) & 0xd7;
    *(byte *)(piVar5 + 0x34) =
         *(byte *)(piVar5 + 0x34) & 0xfe | (byte)*(undefined4 *)(iVar6 + 0x68) & 1 ^ 1;
    piVar5[0x35] = *(int *)(iVar6 + 100);
    *(short *)(piVar5 + 0x36) = (short)*(undefined4 *)(iVar6 + 8);
    *(short *)((int)piVar5 + 0xda) = (short)*(undefined4 *)(iVar6 + 0xc);
    uVar2 = *(undefined2 *)(iVar6 + 8);
    *(undefined2 *)((int)piVar5 + 0xe2) = uVar2;
    uVar3 = *(undefined2 *)(iVar6 + 0xc);
    *(undefined2 *)(piVar5 + 0x39) = uVar3;
    piVar5[0x3a] = *(int *)(iVar6 + 0xa0);
    piVar5[0x3b] = *(int *)(iVar6 + 0x78);
    piVar5[0x3c] = *(int *)(iVar6 + 0x80);
    *(undefined1 *)(piVar5 + 0x4a) = *(undefined1 *)(iVar6 + 0xa4);
    piVar5[0x48] = *(int *)(iVar6 + 0x18);
    iVar7 = *(int *)(iVar6 + 0x1c);
    *(undefined2 *)(piVar5 + 0x27) = uVar2;
    piVar5[0x49] = iVar7;
    *(undefined2 *)((int)piVar5 + 0x9e) = uVar3;
    *(undefined2 *)(piVar5 + 0x26) = 0;
    *(undefined2 *)((int)piVar5 + 0x9a) = 0;
    *(undefined1 *)((int)piVar5 + 0xde) = *(undefined1 *)(iVar6 + 0x10d);
    piVar5[0x30] = *(int *)(iVar6 + 0xd4);
    uVar4 = *(uint *)(iVar6 + 0x74);
    if (4 < uVar4) {
      uVar4 = 5;
    }
    piVar5[0x3e] = uVar4;
    piVar5[0x20] = 0;
    piVar5[0x21] = 0;
    piVar5[0x22] = 0;
  }
  else {
    FUN_ram_02d10b6c(piVar5 + 0x20,0,0xc0);
    *(undefined1 *)(piVar5 + 0x29) = 0;
    *(undefined1 *)((int)piVar5 + 0xa5) = 0;
    *(undefined1 *)(piVar5 + 0x2d) = 0;
    *(byte *)(piVar5 + 0x34) =
         *(byte *)(piVar5 + 0x34) & 0x86 | 4 | (byte)((piVar5[3] & 1U) << 4) | 2;
    piVar5[0x35] = 4;
    piVar5[0x33] = 1;
    *(char *)((int)piVar5 + 0xde) = -(*piVar5 != 0x13);
    *(short *)(piVar5 + 0x36) = (short)piVar5[9];
    *(undefined1 *)(piVar5 + 0x4a) = 0;
    *(short *)((int)piVar5 + 0xda) = (short)piVar5[0xb];
    *(short *)(piVar5 + 0x39) = (short)piVar5[0xb];
    piVar5[0x3b] = 0x10001;
    piVar5[0x3c] = -0x7fffffe2;
    *(short *)((int)piVar5 + 0xe2) = (short)piVar5[10];
    *(short *)(piVar5 + 0x27) = (short)piVar5[0xf];
    piVar5[0x3a] = 1;
    *(short *)((int)piVar5 + 0x9e) = (short)piVar5[0xe];
    piVar5[0x48] = 0;
    piVar5[0x49] = 0;
    *(undefined2 *)(piVar5 + 0x26) = 0;
    *(undefined2 *)((int)piVar5 + 0x9a) = 0;
    switch(piVar5[1]) {
    case 1:
      iVar6 = 0;
      break;
    case 2:
      iVar6 = 1;
      break;
    case 3:
      iVar6 = 2;
      break;
    case 4:
      iVar6 = 3;
      break;
    case 5:
      iVar6 = 4;
      break;
    default:
      iVar6 = 5;
    }
    piVar5[0x3e] = iVar6;
    piVar5[0x30] = piVar5[0x1d];
    piVar5[0x20] = piVar5[0x15];
    piVar5[0x21] = piVar5[0x16];
    piVar5[0x22] = piVar5[0x16];
  }
  piVar5[0x2a] = 0;
  piVar5[0x2b] = 0;
  piVar5[0x2c] = 0;
  param_1[0x726] = 1;
  FUN_ram_02d1a41a(param_1[0x727]);
  iVar6 = param_1[0x16];
  if (param_1[0x16] == 0) {
    param_1[0x16] = (int)piVar5;
    piVar5[0x50] = 0;
  }
  else {
    while (*(int *)(iVar6 + 0x140) != 0) {
      iVar6 = *(int *)(iVar6 + 0x140);
    }
    *(int **)(iVar6 + 0x140) = piVar5;
    piVar5[0x50] = 0;
  }
  FUN_ram_02d1a55c(param_1[0x727]);
  param_1[0x726] = 0;
  if (param_1[0x15] != 0) {
    param_1[0x15] = 0;
  }
  FUN_ram_02d1a55c(param_1[0x72b]);
  return 0;
}
