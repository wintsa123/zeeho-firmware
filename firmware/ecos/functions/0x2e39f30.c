// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e389f0、FUN_ram_02e38a4a，使用字符串 "[Disp][%s:%d] Input actWH:=(%d, %d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e39f30
// 地址：0x2e39f30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e39f30(int param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x858) == 0) {
    return 1;
  }
  if ((((param_2[4] == 0) || (param_2[5] == 0)) || (param_3[4] == 0)) || (param_3[5] == 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Input actWH:=(%d, %d)\n","DRV_GSCL_Set",0xb7,param_2[4],
                     param_2[5]);
    FUN_ram_02e6869e("[Disp][%s:%d] Output actWH:=(%d, %d)\n","DRV_GSCL_Set",0xb8,param_3[4],
                     param_3[5]);
    FUN_ram_02e6869e("[Disp][%s:%d] invalid scale parameter\n","DRV_GSCL_Set",0xb9);
  }
  else {
    if (*(char *)(unaff_gp + 0x20250) != '\0') {
      iVar1 = unaff_gp + 0x20134 + param_1 * 0x34;
      *(int *)(iVar1 + 0x120) = param_1;
      uVar7 = param_2[1];
      uVar9 = param_2[2];
      uVar11 = param_2[3];
      uVar13 = param_2[4];
      uVar15 = param_2[5];
      iVar2 = param_1 * 0x34 + unaff_gp + 0x20134;
      *(undefined4 *)(iVar1 + 0x124) = *param_2;
      *(undefined4 *)(iVar1 + 0x128) = uVar7;
      *(undefined4 *)(iVar1 + 300) = uVar9;
      *(undefined4 *)(iVar1 + 0x130) = uVar11;
      *(undefined4 *)(iVar1 + 0x134) = uVar13;
      *(undefined4 *)(iVar1 + 0x138) = uVar15;
      uVar8 = param_3[1];
      uVar10 = param_3[2];
      uVar12 = param_3[3];
      uVar14 = param_3[4];
      uVar16 = param_3[5];
      *(uint *)(iVar2 + 0x13c) = *param_3;
      *(uint *)(iVar2 + 0x140) = uVar8;
      *(uint *)(iVar2 + 0x144) = uVar10;
      *(uint *)(iVar2 + 0x148) = uVar12;
      *(uint *)(iVar2 + 0x14c) = uVar14;
      *(uint *)(iVar2 + 0x150) = uVar16;
    }
    uVar10 = param_2[4];
    uVar16 = param_3[2];
    uVar12 = param_3[3];
    uVar8 = param_3[4];
    uVar14 = param_3[5];
    if ((uVar10 & 1) != 0) {
      param_2[4] = uVar10 + 1;
      uVar8 = (uVar8 * (uVar10 + 1)) / uVar10;
    }
    uVar10 = param_2[4];
    if (((uVar10 <= uVar8) || (uVar10 <= uVar8 * 7)) &&
       (((uint)param_2[5] <= uVar14 || ((uint)param_2[5] <= uVar14 * 7)))) {
      FUN_ram_02e389f0(param_1);
      iVar2 = param_1 * 0x80;
      iVar3 = *(int *)(unaff_gp + 0x858);
      uVar5 = param_2[4];
      iVar1 = iVar3 + iVar2;
      uVar4 = param_2[5];
      *(uint *)(iVar1 + 0x290) = uVar5;
      uVar6 = *param_3;
      *(uint *)(iVar1 + 0x294) = uVar4;
      uVar10 = param_3[1];
      *(uint *)(iVar1 + 0x2a8) = uVar6;
      *(uint *)(iVar1 + 0x2ac) = uVar10;
      *(uint *)(iVar1 + 0x2b0) = uVar16;
      *(uint *)(iVar1 + 0x2b4) = uVar12;
      *(uint *)(iVar1 + 0x2b8) = uVar8;
      *(uint *)(iVar1 + 700) = uVar14;
      if ((uVar8 == uVar6) && (uVar14 == uVar10)) {
        *(uint *)(iVar1 + 0x284) = *(uint *)(iVar1 + 0x284) & 0xfffffffd;
      }
      else {
        *(uint *)(iVar3 + iVar2 + 0x284) = *(uint *)(iVar3 + iVar2 + 0x284) | 2;
      }
      uVar10 = 0;
      if (uVar5 != uVar8) {
        uVar10 = (uVar5 << 0x15) % uVar8;
      }
      uVar12 = ((uVar5 << 0x15) / uVar8 & 0xffffff) * 2;
      if (uVar8 <= uVar10 << 1) {
        uVar12 = uVar12 + 1;
      }
      uVar7 = 0;
      if (uVar8 < uVar5) {
        uVar7 = 0x30;
      }
      *(undefined4 *)(iVar3 + iVar2 + 0x2cc) = uVar7;
      iVar1 = iVar3 + iVar2;
      *(uint *)(iVar1 + 0x2d0) = uVar12 & 0xffff;
      *(uint *)(iVar1 + 0x2d4) = uVar12 >> 0x10;
      *(undefined4 *)(iVar1 + 0x2d8) = 0;
      *(undefined4 *)(iVar1 + 0x2dc) = 0;
      if (uVar5 == uVar8) {
        uVar8 = *(uint *)(iVar1 + 0x284) & 0xfffffffb;
      }
      else {
        uVar8 = *(uint *)(iVar1 + 0x284) | 4;
      }
      *(uint *)(iVar1 + 0x284) = uVar8;
      uVar8 = 0;
      if (uVar4 != uVar14) {
        uVar8 = (uVar4 << 0x15) % uVar14;
      }
      uVar10 = ((uVar4 << 0x15) / uVar14 & 0xffffff) * 2;
      if (uVar14 <= uVar8 << 1) {
        uVar10 = uVar10 + 1;
      }
      if (uVar10 == 0x400000) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x10;
      }
      else if (uVar10 < 0x400000) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x30;
      }
      else if (uVar10 < 0x471c44) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x40;
      }
      else if (uVar10 < 0x4ccccd) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x50;
      }
      else if (uVar10 < 0x500001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x60;
      }
      else if (uVar10 < 0x5554ca) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x70;
      }
      else if (uVar10 < 0x600001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x80;
      }
      else if (uVar10 < 0x666667) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0x90;
      }
      else if (uVar10 < 0x6aaab9) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0xa0;
      }
      else if (uVar10 < 0x780001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0xb0;
      }
      else if (uVar10 < 0x800001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0xc0;
      }
      else if (uVar10 < 0x900001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0xd0;
      }
      else if (uVar10 < 0xa00001) {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xff0f | 0xe0;
      }
      else {
        uVar8 = *(uint *)(iVar3 + iVar2 + 0x2e8) & 0xffff | 0xf0;
      }
      *(uint *)(iVar3 + iVar2 + 0x2e8) = uVar8;
      iVar1 = iVar3 + iVar2;
      *(uint *)(iVar1 + 0x2ec) = uVar10 & 0xffff;
      *(uint *)(iVar1 + 0x2f0) = uVar10 >> 0x10;
      if (uVar4 == uVar14) {
        uVar8 = *(uint *)(iVar1 + 0x284) & 0xffffffe7;
      }
      else {
        uVar8 = *(uint *)(iVar1 + 0x284) | 0x18;
      }
      *(uint *)(iVar1 + 0x284) = uVar8;
      if (((*(uint *)(iVar2 + iVar3 + 0x284) >> 3 & 1) != 0) &&
         ((*(uint *)(iVar2 + iVar3 + 0x284) >> 4 & 1) == 0)) {
        FUN_ram_02e6869e("[Disp][%s:%d] GSCL setting error\n","DRV_GSCL_Set",0x148);
      }
      FUN_ram_02e38a4a(param_1);
      return 0;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] Src WH=(%d, %d) Dst WH=(%d, %d), scaling down limit Src:Dst <= 7:1 \n"
                     ,"DRV_GSCL_Set",0xdb,uVar10,param_2[5],uVar8,uVar14);
  }
  return 4;
}
