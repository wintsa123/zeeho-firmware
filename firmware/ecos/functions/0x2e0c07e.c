// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d10cc4、FUN_ram_02d10d20，使用字符串 "[%s], malloc fail "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0c07e
// 地址：0x2e0c07e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c07e(int param_1,int param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;

  uVar3 = *param_3 / 0x12;
  iVar6 = 0;
  *(uint *)(param_1 + 0x5c) = uVar3;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  iVar4 = FUN_ram_02d1b476(uVar3 << 5);
  *(int *)(param_1 + 0x68) = iVar4;
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","FLAC_METADATA_Block_SeekTable_parser");
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(iVar4,0,*(int *)(param_1 + 0x5c) << 5);
  puVar7 = *(uint **)(param_1 + 0x68);
  while( true ) {
    if ((int)uVar3 <= iVar6) {
      return 0;
    }
    uVar8 = 0;
    uVar10 = 0;
    iVar4 = 0;
    do {
      uVar13 = FUN_ram_02d10cc4(*(undefined1 *)(param_2 + iVar4),0,iVar4 * -8 + 0x38);
      uVar8 = (uint)uVar13 | uVar8;
      uVar10 = (uint)((ulonglong)uVar13 >> 0x20) | uVar10;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    if (*(uint *)(param_1 + 0x1c) < uVar10) break;
    if ((*(uint *)(param_1 + 0x1c) == uVar10) && (*(uint *)(param_1 + 0x18) < uVar8)) {
      return 0;
    }
    uVar11 = 0;
    puVar12 = (undefined1 *)(param_2 + 8);
    iVar4 = 7;
    uVar9 = 0;
    do {
      uVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      uVar13 = FUN_ram_02d10cc4(uVar2,0,iVar4 << 3);
      uVar11 = (uint)uVar13 | uVar11;
      iVar4 = iVar4 + -1;
      uVar9 = (uint)((ulonglong)uVar13 >> 0x20) | uVar9;
    } while (iVar4 != -1);
    uVar2 = *(undefined1 *)(param_2 + 0x10);
    uVar1 = *(undefined1 *)(param_2 + 0x11);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *puVar7 = uVar8;
    puVar7[1] = uVar10;
    uVar13 = FUN_ram_02d10d20((int)((ulonglong)uVar8 * 90000),
                              (int)((ulonglong)uVar8 * 90000 >> 0x20) + uVar10 * 90000,uVar5,0);
    iVar4 = *(int *)(param_1 + 0x60);
    *(undefined8 *)(puVar7 + 2) = uVar13;
    puVar7[4] = uVar11;
    puVar7[5] = uVar9;
    *(ushort *)(puVar7 + 6) = CONCAT11(uVar2,uVar1);
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 8;
    *(int *)(param_1 + 0x60) = iVar4 + 1;
    param_2 = param_2 + 0x12;
  }
  return 0;
}
