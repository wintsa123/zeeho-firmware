// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102af8，操作全局量 LAB_80030b56，根据条件分支处理，包含循环遍历。
// 名称：FUN_80100aac
// 地址：0x80100aac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030aac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80100aac(undefined1 *param_1)

{
  byte bVar1;
  short sVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 *puVar8;
  ushort uVar9;
  ushort uVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte bStack_428;
  byte bStack_427;
  byte abStack_426 [2];
  undefined1 auStack_424 [416];
  undefined1 uStack_284;
  ushort auStack_224 [258];
  uint uStack_20;
  uint uStack_1c;
  ushort *puStack_18;

  FUN_80102af8(auStack_224,0,0x200);
  iVar4 = 0;
  do {
    puVar3 = auStack_224 + iVar4;
    sVar2 = 0;
    do {
      *puVar3 = 0xffff;
      sVar2 = sVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (sVar2 != 4);
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x100);
  abStack_426[0] = 0;
  bStack_427 = 0;
  bStack_428 = 0;
  (*pcRam802074e4)(0,&bStack_428);
  uVar9 = 1;
  if (bStack_428 == 0xff) {
    return 0;
  }
  do {
    bVar1 = bStack_428;
    uVar12 = (uint)bStack_428;
    if ((uVar12 == 0xff) || (0x1ff < uVar9)) goto LAB_80030b56;
    if ((uVar12 & 0x1f) == 0xf) {
      (*pcRam802074e4)(uVar9,&bStack_427);
      uVar5 = (uint)bStack_427;
      if (uVar5 == 0xff) goto LAB_80030b56;
      uVar9 = uVar9 + 1;
      if ((uVar5 & 0xf) == 0xf) {
        (*pcRam802074e4)(uVar9,&bStack_428);
LAB_80030b56:
        FUN_80102af8(auStack_424,0,0x200);
        iVar7 = 1;
        iVar4 = 0;
        do {
          puVar6 = auStack_224 + iVar4;
          puVar11 = auStack_424 + iVar4 * 2;
          puVar8 = auStack_424 + iVar7;
          sVar2 = 0;
          puVar3 = puVar6;
          do {
            uVar9 = *puVar6;
            sVar2 = sVar2 + 1;
            puVar6 = puVar6 + 1;
            *puVar11 = (char)uVar9;
            uVar9 = *puVar3;
            puVar11 = puVar11 + 2;
            puVar3 = puVar3 + 1;
            *puVar8 = (char)(uVar9 >> 8);
            puVar8 = puVar8 + 2;
          } while (sVar2 != 4);
          iVar4 = iVar4 + 4;
          iVar7 = iVar7 + 8;
        } while (iVar4 != 0x100);
        *param_1 = uStack_284;
        uRam802088a5 = 1;
        return 1;
      }
      uVar12 = (int)(uVar5 & 0xf0) >> 1 | (uint)(bVar1 >> 5);
      uStack_20 = uVar5 & 0xf;
    }
    else {
      uStack_20 = uVar12 & 0xf;
      uVar12 = (uint)(bStack_428 >> 4);
    }
    uVar5 = 0;
    if (uVar12 < 0x40) {
      puVar3 = auStack_224 + uVar12 * 4;
      uStack_1c = 0;
      puStack_18 = puVar3;
      do {
        if (((int)uStack_20 >> (uStack_1c & 0x1f) & 1U) == 0) {
          uVar10 = uVar9 + 1;
          (*pcRam802074e4)(uVar9,abStack_426);
          *puStack_18 = (ushort)abStack_426[0];
          if (0x1ff < uVar10) break;
          uVar9 = uVar9 + 2;
          (*pcRam802074e4)(uVar10,abStack_426);
          *puVar3 = (ushort)abStack_426[0] << 8 | *puVar3;
          if (uVar9 == 0x200) {
            uVar10 = 0x200;
            break;
          }
        }
        puVar3 = puVar3 + 1;
        uStack_1c = uStack_1c + 1;
        puStack_18 = puStack_18 + 1;
        uVar10 = uVar9;
      } while (uStack_1c != 4);
    }
    else {
      do {
        if ((((int)uStack_20 >> (uVar5 & 0x1f) & 1U) == 0) &&
           (uVar9 = uVar9 + 2, uVar10 = uVar9, 0x1ff < uVar9)) break;
        uVar5 = uVar5 + 1;
        uVar10 = uVar9;
      } while (uVar5 != 4);
    }
    uVar9 = uVar10 + 1;
    (*pcRam802074e4)(uVar10,&bStack_428);
  } while( true );
}
