// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e94、FUN_ram_02da8e76、FUN_ram_02e6869e，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9dca8，根据条件分支处理。
// 名称：FUN_ram_02ddaa26
// 地址：0x2ddaa26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddaa26(int param_1,uint param_2,uint param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *local_40;
  uint local_34;

  iVar11 = *(int *)(param_1 + 0x10);
  if (((int)param_3 % 3 == 0) && ((int)param_2 % 3 != 0)) {
    iVar9 = iVar11 + 0x2dbf4;
    for (iVar12 = 0; uVar6 = param_2 & 1, iVar12 < (int)param_3 / 3; iVar12 = iVar12 + 1) {
      pbVar7 = (byte *)(uVar6 + iVar9);
      for (iVar5 = 0; iVar5 < (int)param_2 / 2; iVar5 = iVar5 + 1) {
        local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar11 + 0x2d2cf),param_1,&DAT_ram_02e9dca8);
        uVar6 = 0;
        do {
          if ((uVar6 == 2) || (pbVar8 = pbVar7, uVar6 == 4)) {
            pbVar8 = pbVar7 + (param_2 - 2);
          }
          uVar13 = uVar6 & 0x1f;
          uVar6 = uVar6 + 1;
          bVar4 = 1 - param_4;
          if ((local_34 & 1 << uVar13) == 0) {
            bVar4 = param_4;
          }
          pbVar7 = pbVar8 + 1;
          *pbVar8 = bVar4;
        } while (uVar6 != 6);
        pbVar7 = pbVar7 + param_2 * -2;
      }
      iVar9 = iVar9 + param_2 * 3;
    }
    uVar13 = 0;
  }
  else {
    uVar13 = param_3 & 1;
    uVar6 = (int)param_2 % 3;
    pbVar7 = (byte *)(uVar6 + 0x2dbf4 + uVar13 * param_2 + iVar11);
    for (iVar12 = 0; iVar12 < (int)param_3 / 2; iVar12 = iVar12 + 1) {
      pbVar8 = pbVar7;
      for (iVar9 = 0; iVar9 < (int)param_2 / 3; iVar9 = iVar9 + 1) {
        local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar11 + 0x2d2cf),param_1,&DAT_ram_02e9dca8);
        uVar2 = 0;
        while( true ) {
          uVar1 = uVar2 & 0x1f;
          uVar2 = uVar2 + 1;
          bVar4 = 1 - param_4;
          if ((1 << uVar1 & local_34) == 0) {
            bVar4 = param_4;
          }
          pbVar3 = pbVar8 + 1;
          *pbVar8 = bVar4;
          if (uVar2 == 6) break;
          if (uVar2 == 3) {
            pbVar3 = pbVar3 + (param_2 - 3);
          }
          pbVar8 = pbVar3;
        }
        pbVar8 = pbVar3 + -param_2;
      }
      pbVar7 = pbVar7 + param_2 * 2;
    }
  }
  for (iVar12 = 0; iVar12 < (int)uVar6; iVar12 = iVar12 + 1) {
    iVar9 = FUN_ram_02da8e76(*(undefined1 *)(iVar11 + 0x2d2cf),&local_34,1);
    if (iVar9 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0xde,
                       "vc9DECBITPL_DecodeNorm6Bits");
    }
    uVar2 = local_34;
    local_40 = (byte *)(iVar11 + iVar12 + 0x2dbf4);
    for (iVar9 = 0; iVar9 < (int)param_3; iVar9 = iVar9 + 1) {
      local_34 = 0;
      if ((uVar2 == 1) &&
         (iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar11 + 0x2d2cf),&local_34,1), iVar5 == 0)) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0xe6,
                         "vc9DECBITPL_DecodeNorm6Bits");
      }
      *local_40 = param_4 ^ (byte)local_34;
      local_40 = local_40 + param_2;
    }
  }
  uVar2 = 0;
  while (uVar2 < uVar13) {
    iVar12 = FUN_ram_02da8e76(*(undefined1 *)(iVar11 + 0x2d2cf),&local_34,1);
    if (iVar12 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0xef,
                       "vc9DECBITPL_DecodeNorm6Bits");
    }
    uVar1 = local_34;
    for (uVar10 = uVar6; uVar2 = 1, (int)uVar10 < (int)param_2; uVar10 = uVar10 + 1) {
      local_34 = 0;
      if ((uVar1 == 1) &&
         (iVar12 = FUN_ram_02da8e76(*(undefined1 *)(iVar11 + 0x2d2cf),&local_34,1), iVar12 == 0)) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0xf7,
                         "vc9DECBITPL_DecodeNorm6Bits");
      }
      *(byte *)(iVar11 + uVar10 + 0x2dbf4) = param_4 ^ (byte)local_34;
    }
  }
  return;
}
