// 功能：产测命令 0x51 的处理入口。使用 0x8036ae4 发送 48 字节回复。
// 名称：FUN_080379c8
// 地址：0x80379c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080379c8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  byte local_40 [19];
  undefined1 uStack_2d;
  undefined1 local_2c [24];
  undefined4 local_14;

  FUN_080496a4();
  local_40[0] = *param_1 | 0x80;
  local_40[1] = 0;
  iVar2 = FUN_080111f4(&DAT_08057958);
  pbVar4 = local_40 + 2;
  iVar6 = 3;
  do {
    if (iVar2 + 1 < iVar6 + -1) {
      *pbVar4 = 0x20;
      if (0x13 < iVar6) {
        FUN_080206f0(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0x5c2,"[CurValue]: data = %s, size = %d, len = %d",&DAT_08057958,0x12,iVar2);
        bVar1 = FUN_080111f4(&DAT_20007d18);
        puVar5 = &uStack_2d;
        puVar7 = &DAT_20007d18;
        do {
          if ((int)(bVar1 + 0x13) < (int)(puVar7 + -0x20007d04)) {
            uVar3 = 0x20;
          }
          else {
            uVar3 = *puVar7;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = uVar3;
          puVar7 = puVar7 + 1;
        } while (puVar7 != (undefined1 *)0x20007d30);
        FUN_080206f0(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0x5d1,"[CurValue]: data = %s, size = %d, len = %d",&DAT_20007d18,0x18,bVar1);
        local_14 = _DAT_2000e7ec;
        FUN_080206f0(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0x5d7,"[CurValue]: data = %s, size = %d",local_40 + 2,0x2e);
        FUN_08036ae4(local_40,0x30);
        return;
      }
    }
    else {
      *pbVar4 = (&UNK_08057955)[iVar6];
    }
    iVar6 = iVar6 + 1;
    pbVar4 = pbVar4 + 1;
  } while( true );
}
