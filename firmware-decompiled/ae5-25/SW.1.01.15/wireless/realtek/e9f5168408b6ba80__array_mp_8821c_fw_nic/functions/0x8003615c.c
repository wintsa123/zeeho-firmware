// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8010615c、0x1bc4、0x7fdffe38。
// 名称：FUN_8003615c
// 地址：0x8003615c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010615c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003615c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  ushort *puVar11;
  undefined2 *puVar12;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  byte bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  ushort uStack_a;

  bVar1 = *param_1;
  uVar7 = (uint)bVar1;
  bVar2 = param_1[1];
  uVar6 = (uint)bVar2;
  bVar3 = param_1[2];
  puVar11 = &uStack_16;
  do {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (ushort *)((int)puVar11 + 1);
  } while (puVar11 != &uStack_a);
  if ((((bVar3 & 1) == 0) || (uVar7 < 0x81)) || (uVar6 < 0x81)) {
    uStack_a = bVar3 & 2;
    if ((bVar3 & 2) == 0) {
      if (bVar3 == 0) {
        if (uVar7 < 0x81) {
          puVar12 = (undefined2 *)((uVar7 + 0x1bc4) * 2 + -0x7fdffe38);
          uVar4 = *puVar12;
          uStack_16._1_1_ = (undefined1)uVar4;
          uStack_14 = (undefined1)((ushort)uVar4 >> 8);
          puVar10 = (undefined2 *)((uVar7 + 0x1c44) * 2 + -0x7fdffe38);
          uVar4 = *puVar10;
          uStack_13 = (undefined1)uVar4;
          uStack_12 = (undefined1)((ushort)uVar4 >> 8);
          uStack_11 = *(undefined1 *)(uVar7 * 0x20 + iRam8003e590);
          *puVar12 = 0;
          *puVar10 = 0;
        }
        if (uVar6 < 0x81) {
          puVar12 = (undefined2 *)((uVar6 + 0x1bc4) * 2 + -0x7fdffe38);
          uVar4 = *puVar12;
          uStack_f = (undefined1)uVar4;
          uStack_e = (undefined1)((ushort)uVar4 >> 8);
          puVar10 = (undefined2 *)((uVar6 + 0x1c44) * 2 + -0x7fdffe38);
          uVar4 = *puVar10;
          uStack_d = (undefined1)uVar4;
          uStack_c = (undefined1)((ushort)uVar4 >> 8);
          uStack_b = *(undefined1 *)(uVar6 * 0x20 + iRam8003e590);
          *puVar12 = 0;
          *puVar10 = 0;
        }
        auStack_18[0] = 4;
        uStack_a = 0xc;
        uStack_16._0_1_ = bVar1;
        bStack_10 = bVar2;
      }
      else {
        auStack_18[0] = 4;
      }
    }
    else {
      uStack_16._0_1_ = 2;
      if (uVar7 < 0x81) {
        iVar8 = (uVar7 + 0x1cc4) * 2;
        iVar9 = (uVar7 + 0x1d44) * 2;
        uVar4 = *(undefined2 *)(iVar8 + -0x7fdffe34);
        uVar5 = *(undefined2 *)(iVar9 + -0x7fdffe34);
        uStack_13 = (undefined1)uVar4;
        uStack_16._1_1_ = (undefined1)uVar5;
        uStack_12 = (undefined1)((ushort)uVar4 >> 8);
        *(undefined2 *)(iVar9 + -0x7fdffe34) = 0;
        uStack_14 = (undefined1)((ushort)uVar5 >> 8);
        *(undefined2 *)(iVar8 + -0x7fdffe34) = 0;
      }
      else {
        uStack_16._1_1_ = 0xea;
      }
      if (uVar6 < 0x81) {
        iVar8 = (uVar6 + 0x1cc4) * 2;
        iVar9 = (uVar6 + 0x1d44) * 2;
        uVar4 = *(undefined2 *)(iVar8 + -0x7fdffe34);
        uVar5 = *(undefined2 *)(iVar9 + -0x7fdffe34);
        uStack_f = (undefined1)uVar4;
        uStack_11 = (undefined1)uVar5;
        uStack_e = (undefined1)((ushort)uVar4 >> 8);
        *(undefined2 *)(iVar9 + -0x7fdffe34) = 0;
        bStack_10 = (byte)((ushort)uVar5 >> 8);
        *(undefined2 *)(iVar8 + -0x7fdffe34) = 0;
      }
      else {
        uStack_11 = 0xea;
      }
      auStack_18[0] = 0xd;
      uStack_a = 9;
    }
  }
  else {
    uStack_16._0_1_ = 1;
    uStack_16._1_1_ = (undefined1)uRam80203b50;
    uStack_12 = (undefined1)((uint)uRam80203b50 >> 0x18);
    uStack_14 = (undefined1)((uint)uRam80203b50 >> 8);
    auStack_18[0] = 0xd;
    uStack_13 = (undefined1)((uint)uRam80203b50 >> 0x10);
    uStack_a = 5;
    uRam80203b50 = 0;
  }
  (*pcRam802072b8)(auStack_18);
  return;
}
