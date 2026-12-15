// 功能：自底向上查找空闲区间：利用 mm_rb 的 subtree gap 搜索满足 length/align 与 low/high 限制的最大 gap，在 VMA 间找到并返回起始地址，找不到返回 -ENOMEM。
// 名称：unmapped_area
// 地址：0xc047ec04
// 组件：Linux
// 反编译器：Ghidra 12.2

int unmapped_area(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStack_a4 [128];

  uVar7 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 4) + uVar7;
  if ((!CARRY4(*(uint *)(param_1 + 4),uVar7)) && (uVar1 <= *(uint *)(param_1 + 0xc))) {
    uVar9 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc) - uVar1;
    if (uVar9 <= uVar6) {
      iVar10 = *(int *)(*(int *)(((uint)(auStack_a4 + 0x80) & 0xffffe000) + 0xc) + 0x178);
      if ((*(int *)(iVar10 + 4) != 0) && (uVar1 <= *(uint *)(*(int *)(iVar10 + 4) + 0xc))) {
        puVar2 = (uint *)(*(int *)(iVar10 + 4) + -0x10);
        do {
          while( true ) {
            uVar5 = *puVar2;
            if (((int)(puVar2[10] << 0x17) < 0) &&
               (bVar11 = uVar5 < DAT_c0818c60, uVar5 = uVar5 - DAT_c0818c60, bVar11)) {
              uVar5 = 0;
            }
            if (((uVar5 < uVar9 + uVar1) || (uVar3 = puVar2[6], uVar3 == 0)) ||
               (*(uint *)(uVar3 + 0xc) < uVar1)) break;
            puVar2 = (uint *)(uVar3 - 0x10);
          }
          uVar3 = 0;
          if (puVar2[3] != 0) {
            uVar3 = *(uint *)(puVar2[3] + 4);
            goto joined_r0xc047ec70;
          }
          while( true ) {
            if ((uVar3 < uVar5 && uVar9 + uVar1 <= uVar5) && (uVar1 <= uVar5 - uVar3))
            goto LAB_c047ecbc;
            uVar5 = puVar2[5];
            if ((uVar5 != 0) && (uVar1 <= *(uint *)(uVar5 + 0xc))) break;
            do {
              puVar8 = puVar2 + 4;
              uVar4 = puVar2[4] & 0xfffffffc;
              puVar2 = (uint *)(uVar4 - 0x10);
              if (uVar4 == 0) goto LAB_c047ecb4;
            } while (*(uint **)(uVar4 + 8) != puVar8);
            uVar5 = *(uint *)(uVar4 - 0x10);
            uVar3 = *(uint *)(*(int *)(uVar4 - 4) + 4);
            if (((*(uint *)(uVar4 + 0x18) & 0x100) != 0) &&
               (bVar11 = uVar5 < DAT_c0818c60, uVar5 = uVar5 - DAT_c0818c60, bVar11)) {
              uVar5 = 0;
            }
joined_r0xc047ec70:
            if (uVar6 < uVar3) {
              return -0xc;
            }
          }
          puVar2 = (uint *)(uVar5 - 0x10);
        } while( true );
      }
LAB_c047ecb4:
      uVar3 = *(uint *)(iVar10 + 0x20);
      if (uVar3 <= uVar6) {
LAB_c047ecbc:
        if (uVar9 < uVar3) {
          uVar9 = uVar3;
        }
        return (uVar7 & *(int *)(param_1 + 0x14) - uVar9) + uVar9;
      }
    }
  }
  return -0xc;
}
