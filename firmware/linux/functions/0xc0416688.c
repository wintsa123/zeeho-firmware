// 功能：chunkmem 释放操作：查找当前线程的登记项并递减引用，计数为 0 时从表中删除并调用 sp_chunk_free_all 释放全部 chunk
// 名称：chunkmem_release
// 地址：0xc0416688
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 chunkmem_release(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_a0 [128];

  iVar1 = _DAT_c08362c8;
  iVar7 = *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x1ec);
  iVar2 = down_killable(_DAT_c08362c8 + 0x1d0);
  iVar4 = _DAT_c08362c8;
  if (iVar2 == 0) {
    iVar2 = iVar1 + *(int *)(_DAT_c08362c8 + 0x1cc) * 8;
    iVar6 = *(int *)(_DAT_c08362c8 + 0x1cc);
    do {
      iVar5 = iVar6;
      iVar3 = iVar2;
      iVar6 = iVar5 + -1;
      if (iVar5 == 0) goto LAB_c04166da;
      iVar2 = iVar3 + -8;
    } while (*(int *)(iVar3 + 0x34) != iVar7);
    if (iVar6 < 0) {
LAB_c04166da:
      printk(&DAT_c074abc8,iVar7);
    }
    else {
      *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + -1;
      printk(&DAT_c074abf4,*(undefined4 *)(iVar4 + 0x1cc),iVar7);
      if (*(int *)(iVar3 + 0x38) == 0) {
        iVar4 = *(int *)(_DAT_c08362c8 + 0x1cc) + -1;
        *(int *)(_DAT_c08362c8 + 0x1cc) = iVar4;
        mmiocpy((void *)(iVar3 + 0x34),(void *)(iVar1 + 0x3c + iVar5 * 8),(iVar4 - iVar6) * 8);
        sp_chunk_free_all(iVar7);
      }
    }
    up(_DAT_c08362c8 + 0x1d0);
    uVar8 = 0;
  }
  else {
    uVar8 = 0xfffffe00;
  }
  return uVar8;
}
