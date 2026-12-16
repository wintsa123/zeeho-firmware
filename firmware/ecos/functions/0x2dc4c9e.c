// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4bf4、FUN_ram_02dc4b8e、FUN_ram_02dc4bc2、FUN_ram_02dc4c22，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc4c9e
// 地址：0x2dc4c9e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc4c9e(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int unaff_gp;
  byte local_34 [4];

  iVar11 = 0;
  *param_2 = 0;
  do {
    uVar2 = *(undefined1 *)(unaff_gp + -0x1fd8c + iVar11);
    uVar7 = FUN_ram_02dc4bf4(param_1,uVar2);
    bVar3 = FUN_ram_02dc4b8e(uVar7,uVar2);
    local_34[iVar11] = bVar3;
    iVar11 = iVar11 + 1;
  } while (iVar11 != 4);
  bVar3 = FUN_ram_02dc4b8e(local_34[0],local_34[2]);
  bVar4 = FUN_ram_02dc4b8e(local_34[1],local_34[1]);
  bVar4 = bVar4 ^ bVar3;
  if ((((local_34[0] == 0) && (local_34[2] == '\0')) && (local_34[1] == 0)) && (local_34[3] == '\0')
     ) {
    uVar9 = 0;
    bVar3 = 0;
    uVar12 = 0;
  }
  else if (bVar4 == 0) {
    iVar11 = FUN_ram_02dc4bc2(local_34[1],local_34[0]);
    uVar12 = (uint)(char)('?' - *(char *)(iVar11 + unaff_gp + 0x1d5c0));
    uVar9 = 0;
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_ram_02dc4b8e(local_34[2],local_34[2]);
    bVar5 = FUN_ram_02dc4b8e(local_34[1],local_34[3]);
    uVar7 = FUN_ram_02dc4bc2(bVar5 ^ bVar3,bVar4);
    bVar3 = FUN_ram_02dc4b8e(local_34[1],local_34[2]);
    bVar5 = FUN_ram_02dc4b8e(local_34[0],local_34[3]);
    iVar11 = FUN_ram_02dc4bc2(bVar5 ^ bVar3,bVar4);
    uVar8 = FUN_ram_02dc4b8e(iVar11,iVar11);
    uVar9 = FUN_ram_02dc4bc2(uVar7,uVar8);
    iVar10 = FUN_ram_02dc4c22();
    if ((iVar10 == 1) || (iVar11 == 0)) {
      uVar9 = 0;
      *param_2 = 1;
      uVar12 = 0;
    }
    else {
      bVar3 = 0;
      uVar12 = 1;
      iVar10 = 0;
      do {
        if ((uVar12 & uVar9) != 0) {
          bVar3 = bVar3 ^ *(byte *)(iVar10 + unaff_gp + 0x1d64e);
        }
        iVar10 = iVar10 + 1;
        uVar12 = uVar12 << 1;
      } while (iVar10 != 5);
      uVar7 = FUN_ram_02dc4bc2(iVar11,uVar7);
      cVar6 = FUN_ram_02dc4b8e(bVar3,uVar7);
      uVar12 = (uint)cVar6;
      cVar6 = FUN_ram_02dc4b8e(bVar3 ^ 1,uVar7);
      uVar9 = (uint)cVar6;
    }
    if (*param_2 == 0) {
      bVar3 = FUN_ram_02dc4bc2(local_34[0],uVar9 & 0xff);
      bVar4 = FUN_ram_02dc4bc2(bVar3 ^ local_34[1],iVar11);
      bVar3 = bVar4 ^ local_34[0];
      uVar12 = (uint)*(char *)((uVar12 & 0xff) + unaff_gp + 0x1d580 + 0x40);
      uVar9 = (uint)*(char *)(unaff_gp + 0x1d580 + (uVar9 & 0xff) + 0x40);
      local_34[0] = bVar4;
    }
    else {
      local_34[0] = 0;
      bVar3 = 0;
    }
  }
  if ((uVar12 - 1 & 0xff) < 0x18) {
    pbVar13 = (byte *)((uVar12 - 1) + param_1);
    *pbVar13 = local_34[0] ^ *pbVar13;
  }
  if ((uVar9 - 1 & 0xff) < 0x18) {
    pbVar13 = (byte *)((uVar9 - 1) + param_1);
    *pbVar13 = bVar3 ^ *pbVar13;
  }
  iVar11 = 0;
  do {
    puVar1 = (undefined1 *)(param_1 + iVar11);
    iVar10 = iVar11 + unaff_gp;
    iVar11 = iVar11 + 1;
    *(undefined1 *)(iVar10 + 0x1d630) = *puVar1;
  } while (iVar11 != 0x14);
  return unaff_gp + 0x1d630;
}
