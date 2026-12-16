// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d402d6、FUN_ram_02d31168，使用字符串 "assertion failed: _k>0"，并访问全局量 PTR_DAT_ram_02e8c0a4_ram_02e8c068，根据条件分支处理。
// 名称：FUN_ram_02d45d9e
// 地址：0x2d45d9e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d45d9e(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_a2;
  int iVar10;
  uint extraout_a3;
  uint uVar11;
  int extraout_a5;
  int *piVar12;
  undefined *puVar13;
  int extraout_t0;
  int extraout_t1;
  int iVar14;
  undefined4 extraout_t2;

  iVar2 = param_3 + 1;
  iVar14 = iVar2;
  if (param_2 <= param_3) {
    iVar14 = param_2;
  }
  uVar3 = FUN_ram_02d402d6(param_4,*(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar14] +
                                           (iVar2 * (uint)(param_2 <= iVar2) |
                                           param_2 * (uint)(iVar2 < param_2)) * 4) +
                                   *(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)
                                            [param_3 * (uint)(param_3 < param_2) |
                                             param_2 * (uint)(param_2 <= param_3)] +
                                           (param_3 * (uint)(param_2 <= param_3) |
                                           param_2 * (uint)(param_3 < param_2)) * 4));
  if (param_3 < 1) {
    pcVar4 = "assertion failed: _k>0";
    uVar9 = 0x1d5;
  }
  else {
    if (1 < param_2) {
      iVar2 = 0;
      iVar5 = param_2 << 2;
      uVar9 = 0;
      iVar10 = iVar5;
      iVar14 = param_1;
      goto LAB_ram_02d45e54;
    }
    pcVar4 = "assertion failed: _n>1";
    uVar9 = 0x1d6;
  }
  iVar5 = FUN_ram_02d31168(pcVar4,"celt/cwrs.c",uVar9);
  iVar8 = extraout_a2;
  uVar3 = extraout_a3;
  iVar2 = extraout_a5;
  iVar10 = extraout_t0;
  iVar14 = extraout_t1;
  uVar9 = extraout_t2;
  do {
    iVar7 = iVar8 + 1;
    param_3 = iVar8;
    if (iVar8 < param_2) {
      uVar11 = *(uint *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar7] + iVar10);
      if ((uVar3 < *(uint *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar8] + iVar10)) ||
         (uVar11 <= uVar3)) {
        uVar6 = -(uVar3 < uVar11 ^ 1);
        uVar3 = uVar3 - (uVar11 & uVar6);
        do {
          param_3 = param_3 + -1;
          uVar11 = *(uint *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[param_3] + iVar10);
        } while (uVar3 < uVar11);
        goto LAB_ram_02d45ebc;
      }
      uVar3 = uVar3 - *(uint *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar8] + iVar10);
      *(undefined4 *)(iVar14 + -4) = uVar9;
    }
    else {
      puVar13 = (&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[param_2];
      uVar6 = -(uVar3 < *(uint *)(puVar13 + iVar7 * 4) ^ 1);
      uVar3 = uVar3 - (*(uint *)(puVar13 + iVar7 * 4) & uVar6);
      if (uVar3 < *(uint *)(puVar13 + iVar10)) {
        param_3 = param_2;
        do {
          param_3 = param_3 + -1;
          uVar11 = *(uint *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[param_3] + iVar10);
        } while (uVar3 < uVar11);
      }
      else {
        uVar11 = *(uint *)(puVar13 + iVar7 * 4 + -4);
        while (uVar3 < uVar11) {
          param_3 = param_3 + -1;
          uVar11 = *(uint *)(puVar13 + param_3 * 4);
        }
      }
LAB_ram_02d45ebc:
      iVar8 = (int)(short)((ushort)uVar6 ^ ((short)iVar8 + (ushort)uVar6) - (short)param_3);
      uVar3 = uVar3 - uVar11;
      *(int *)(iVar14 + -4) = iVar8;
      iVar2 = iVar2 + iVar8 * iVar8;
    }
    param_2 = param_2 + -1;
    iVar10 = iVar10 + -4;
LAB_ram_02d45e54:
    iVar14 = iVar14 + 4;
    iVar8 = param_3;
    if (param_2 == 2) {
      piVar12 = (int *)(param_1 + iVar5 + -8);
      uVar6 = param_3 * 2 + 1;
      uVar11 = -(uVar3 < uVar6 ^ 1);
      iVar14 = uVar3 - (uVar6 & uVar11);
      uVar3 = iVar14 + 1U >> 1;
      if (uVar3 != 0) {
        iVar14 = iVar14 + 1U + uVar3 * -2;
      }
      uVar1 = (ushort)uVar11;
      iVar10 = (int)(short)(((short)param_3 + uVar1) - (short)uVar3 ^ uVar1);
      iVar14 = (int)(short)(-(short)iVar14 ^ (short)uVar3 + -(short)iVar14);
      *piVar12 = iVar10;
      piVar12[1] = iVar14;
      return iVar2 + iVar10 * iVar10 + iVar14 * iVar14;
    }
  } while( true );
}
