// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051afc，操作全局量 LAB_8005052c、LAB_80050444，根据条件分支处理，包含循环遍历。
// 名称：FUN_800502e4
// 地址：0x800502e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800502e4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uStack_30;
  undefined1 auStack_2f [3];
  undefined1 auStack_2c [2];
  byte abStack_2a [12];
  undefined2 auStack_1e [3];
  uint uStack_18;

  uStack_18 = (uint)param_1[2];
  bVar1 = *param_1;
  uVar9 = (uint)bVar1;
  bVar2 = param_1[1];
  uVar11 = (uint)bVar2;
  bVar3 = param_1[3];
  pbVar5 = abStack_2a;
  do {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  } while (pbVar5 != (byte *)auStack_1e);
  if ((bVar3 & 1) != 0) {
    FUN_80051afc(&uStack_30,auStack_2f);
    abStack_2a[0] = 1;
    abStack_2a[1] = uStack_30;
    abStack_2a[2] = auStack_2f[0];
    auStack_2c[0] = 0x26;
    auStack_1e[0] = 3;
  }
  if ((uStack_18 & 1) != 0) {
    if ((0xf < uVar9) && (0xf < uVar11)) {
      abStack_2a[0] = 1;
      abStack_2a[1] = (byte)uRam80207cd8;
      abStack_2a[4] = (byte)((uint)uRam80207cd8 >> 0x18);
      auStack_2c[0] = 0xd;
      abStack_2a[2] = (byte)((uint)uRam80207cd8 >> 8);
      auStack_1e[0] = 5;
      abStack_2a[3] = (byte)((uint)uRam80207cd8 >> 0x10);
      uRam80207cd8 = 0;
    }
    goto LAB_8005052c;
  }
  if ((uStack_18 & 2) == 0) {
    if ((uStack_18 & 8) == 0) {
      if (uStack_18 == 0) {
        if (uVar9 < 0x10) {
          puVar7 = (undefined2 *)((uVar9 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          abStack_2a[1] = (byte)uVar4;
          abStack_2a[2] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar9 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          abStack_2a[3] = (byte)uVar4;
          abStack_2a[4] = (byte)((ushort)uVar4 >> 8);
          abStack_2a[5] = *(undefined1 *)(uVar9 * 0x28 + iRam802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        if (uVar11 < 0x10) {
          puVar7 = (undefined2 *)((uVar11 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          abStack_2a[7] = (byte)uVar4;
          abStack_2a[8] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar11 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          abStack_2a[9] = (byte)uVar4;
          abStack_2a[10] = (byte)((ushort)uVar4 >> 8);
          abStack_2a[0xb] = *(undefined1 *)(uVar11 * 0x28 + iRam802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        auStack_2c[0] = 4;
        auStack_1e[0] = 0xc;
        abStack_2a[0] = bVar1;
        abStack_2a[6] = bVar2;
      }
      else {
        auStack_2c[0] = 4;
        auStack_1e[0] = 0;
      }
      goto LAB_8005052c;
    }
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15f0) * 2;
      abStack_2a[1] = (byte)uVar4;
      abStack_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      abStack_2a[3] = (byte)uVar4;
      abStack_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      abStack_2a[1] = 0xea;
    }
    if (uVar11 < 0x10) {
      iVar8 = (uVar11 + 0x15e0) * 2;
      iVar10 = uVar11 + 0x15f0;
      abStack_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
      abStack_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
      goto LAB_80050444;
    }
LAB_80050458:
    abStack_2a[5] = 0xea;
  }
  else {
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15d0) * 2;
      abStack_2a[1] = (byte)uVar4;
      abStack_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      abStack_2a[3] = (byte)uVar4;
      abStack_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      abStack_2a[1] = 0xea;
    }
    if (0xf < uVar11) goto LAB_80050458;
    iVar8 = (uVar11 + 0x15e0) * 2;
    iVar10 = uVar11 + 0x15d0;
    abStack_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
    abStack_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
LAB_80050444:
    uVar4 = *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4);
    abStack_2a[7] = (byte)uVar4;
    abStack_2a[8] = (byte)((ushort)uVar4 >> 8);
    *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
    *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4) = 0;
  }
  abStack_2a[0] = 2;
  auStack_2c[0] = 0xd;
  auStack_1e[0] = 9;
LAB_8005052c:
  (*pcRam80200520)(auStack_2c);
  return;
}
