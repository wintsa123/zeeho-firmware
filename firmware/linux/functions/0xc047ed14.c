// 功能：自顶向下查找空闲区间：从 highest_vm_end 向低地址，用红黑树 subtree gap 寻找满足 length/align 及 topdown 边界的间隙，返回地址或 -ENOMEM。
// 名称：unmapped_area_topdown
// 地址：0xc047ed14
// 组件：Linux
// 反编译器：Ghidra 12.2

int unmapped_area_topdown(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 auStack_a0 [128];

  uVar7 = *(uint *)(param_1 + 4);
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar8 = uVar7 + uVar6;
  if ((!CARRY4(uVar7,uVar6)) && (uVar5 = *(uint *)(param_1 + 0xc), uVar8 <= uVar5)) {
    uVar11 = uVar5 - uVar8;
    if (*(uint *)(param_1 + 8) <= uVar11) {
      iVar3 = *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x178);
      if (*(uint *)(iVar3 + 0x20) <= uVar11) {
LAB_c047edce:
        return (uVar5 - uVar7) - ((uVar5 - uVar7) - *(int *)(param_1 + 0x14) & uVar6);
      }
      if ((*(int *)(iVar3 + 4) != 0) &&
         (puVar2 = (uint *)(*(int *)(iVar3 + 4) + -0x10),
         uVar8 <= *(uint *)(*(int *)(iVar3 + 4) + 0xc))) {
        uVar12 = *(uint *)(param_1 + 8) + uVar8;
LAB_c047ed66:
        do {
          if (puVar2[3] == 0) {
            uVar10 = 0;
LAB_c047edde:
            uVar4 = puVar2[5];
            if ((uVar4 != 0) && (uVar8 <= *(uint *)(uVar4 + 0xc))) {
              puVar2 = (uint *)(uVar4 - 0x10);
              goto LAB_c047ed66;
            }
          }
          else {
            uVar10 = *(uint *)(puVar2[3] + 4);
            if (uVar10 <= uVar11) goto LAB_c047edde;
          }
          while( true ) {
            uVar4 = *puVar2;
            if (((int)(puVar2[10] << 0x17) < 0) &&
               (bVar13 = uVar4 < DAT_c0818c60, uVar4 = uVar4 - DAT_c0818c60, bVar13)) {
              if (uVar12 != 0) {
                return -0xc;
              }
            }
            else {
              if (uVar4 < uVar12) {
                return -0xc;
              }
              uVar1 = uVar11;
              if (uVar10 <= uVar11) {
                uVar1 = uVar4;
              }
              if ((uVar10 < uVar1) && (uVar8 <= uVar4 - uVar10)) {
                if (uVar4 <= uVar5) {
                  uVar5 = uVar4;
                }
                goto LAB_c047edce;
              }
            }
            uVar10 = puVar2[6];
            if ((uVar10 != 0) && (uVar8 <= *(uint *)(uVar10 + 0xc))) break;
            do {
              puVar9 = puVar2 + 4;
              uVar4 = puVar2[4] & 0xfffffffc;
              puVar2 = (uint *)(uVar4 - 0x10);
              if (uVar4 == 0) {
                return -0xc;
              }
            } while (*(uint **)(uVar4 + 4) != puVar9);
            uVar10 = 0;
            if (*(int *)(uVar4 - 4) != 0) {
              uVar10 = *(uint *)(*(int *)(uVar4 - 4) + 4);
            }
          }
          puVar2 = (uint *)(uVar10 - 0x10);
        } while( true );
      }
    }
  }
  return -0xc;
}
