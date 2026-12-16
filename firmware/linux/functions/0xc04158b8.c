// 功能：按 id 释放当前 bank 内的全部分配：逐节点递减引用计数，计数归零时解除 DMA 映射并释放记录
// 名称：dlFreeAll_cma
// 地址：0xc04158b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0415a06) */
/* WARNING: Removing unreachable block (ram,0xc0415a04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dlFreeAll_cma(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puStack_38;

  mutex_lock(&DAT_c08056f8);
  if ((int **)DAT_c0805704 == &DAT_c0805704) {
    iVar9 = 0;
LAB_c04159ce:
    mutex_unlock(&DAT_c08056f8);
    return iVar9;
  }
  iVar9 = 0;
  piVar7 = DAT_c0805704;
  piVar8 = (int *)*DAT_c0805704;
  do {
    piVar4 = piVar7 + 5;
    do {
      piVar3 = piVar4 + 1;
      if (param_1 == *piVar4) {
        uVar2 = piVar7[2];
        if (_DAT_c08362a4 == &DAT_c08362a8) {
          if (uVar2 < _DAT_c08362a8) break;
          uVar5 = _DAT_c08362a8 + _DAT_c08362ac;
        }
        else {
          if ((_DAT_c08362a4 != &DAT_c08362b0) || (uVar2 < _DAT_c08362b0)) break;
          uVar5 = _DAT_c08362b0 + _DAT_c08362b4;
        }
        if ((uVar2 < uVar5) && (iVar6 = piVar7[0xe], piVar7[0xe] = iVar6 + -1, iVar6 + -1 < 1)) {
          iVar6 = piVar7[4];
          if ((param_2 == 0) ||
             (puStack_38 = *(undefined4 **)(param_2 + 0xf0), puStack_38 == (undefined4 *)0x0)) {
            puStack_38 = &DAT_c0805024;
          }
          iVar1 = dma_release_from_coherent(param_2,0x20 - LZCOUNT(iVar6 - 1U >> 0xc));
          if ((iVar1 == 0) && (uVar2 != 0 && (code *)puStack_38[1] != (code *)0x0)) {
            (*(code *)puStack_38[1])(param_2,iVar6,uVar2,uVar2 + 0x81000000,0);
          }
          piVar4 = (int *)piVar7[1];
          iVar6 = *piVar7;
          iVar9 = iVar9 + 1;
          *(int **)(iVar6 + 4) = piVar4;
          *piVar4 = iVar6;
          *piVar7 = 0x100;
          piVar7[1] = 0x200;
          kfree(piVar7);
          piVar4 = (int *)*piVar8;
          if ((int **)piVar8 != &DAT_c0805704) goto LAB_c041591a;
          goto LAB_c04159ce;
        }
        break;
      }
      piVar4 = piVar3;
    } while (piVar3 != piVar7 + 0xd);
    piVar4 = (int *)*piVar8;
    if ((int **)piVar8 == &DAT_c0805704) goto LAB_c04159ce;
LAB_c041591a:
    piVar7 = piVar8;
    piVar8 = piVar4;
  } while( true );
}
