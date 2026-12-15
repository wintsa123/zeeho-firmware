// 功能：按地址释放单次 CMA 分配：递减引用计数，归零时摘链并释放 DMA 内存，地址不存在时报错
// 名称：dlFree_cma
// 地址：0xc0415a20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0415b1c) */
/* WARNING: Removing unreachable block (ram,0xc0415b36) */

undefined4 dlFree_cma(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  mutex_lock(&DAT_c08056f8);
  if ((int **)DAT_c0805704 != &DAT_c0805704) {
    iVar7 = 0;
    iVar8 = 0;
    bVar9 = false;
    bVar1 = false;
    piVar4 = DAT_c0805704;
    piVar5 = (int *)*DAT_c0805704;
    do {
      if (piVar4[2] == param_1) {
        if (bVar1) {
          printk(&DAT_c074a838,"dlFree_cma",param_1);
        }
        iVar2 = piVar4[0xe];
        piVar4[0xe] = iVar2 + -1;
        if (0 < iVar2 + -1) {
          bVar1 = true;
          bVar9 = bVar1;
          goto LAB_c0415a4e;
        }
        piVar3 = (int *)piVar4[1];
        iVar7 = *piVar4;
        *(int **)(iVar7 + 4) = piVar3;
        *piVar3 = iVar7;
        *piVar4 = 0x100;
        piVar4[1] = 0x200;
        iVar8 = piVar4[2];
        iVar7 = piVar4[4];
        bVar1 = true;
        kfree(piVar4);
        piVar3 = (int *)*piVar5;
      }
      else {
LAB_c0415a4e:
        piVar3 = (int *)*piVar5;
      }
      if ((int **)piVar5 == &DAT_c0805704) goto LAB_c0415aa2;
      piVar4 = piVar5;
      piVar5 = piVar3;
    } while( true );
  }
  mutex_unlock(&DAT_c08056f8);
LAB_c0415b24:
  printk(&DAT_c074a884,"dlFree_cma",param_1);
  return 0;
LAB_c0415aa2:
  mutex_unlock(&DAT_c08056f8);
  if (bVar1) {
    if (bVar9) {
      return 0;
    }
    if ((param_2 == 0) || (puVar6 = *(undefined4 **)(param_2 + 0xf0), puVar6 == (undefined4 *)0x0))
    {
      puVar6 = &DAT_c0805024;
    }
    iVar2 = dma_release_from_coherent(param_2,0x20 - LZCOUNT(iVar7 - 1U >> 0xc),iVar8);
    if (iVar2 != 0) {
      return 0;
    }
    if (iVar8 == 0 || (code *)puVar6[1] == (code *)0x0) {
      return 0;
    }
    (*(code *)puVar6[1])(param_2,iVar7,iVar8,iVar8 + -0x7f000000,0);
    return 0;
  }
  goto LAB_c0415b24;
}
