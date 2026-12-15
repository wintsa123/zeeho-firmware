// 功能：同步进程 vmalloc 页表序列：检测全局 vmalloc_seq 变化后复制对应页表段到 mm->pgd 并更新序号
// 名称：__check_vmalloc_seq
// 地址：0xc041318c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __check_vmalloc_seq(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  do {
    iVar1 = DAT_c0818e18;
    uVar3 = _DAT_c0842508 + 0x800000U >> 0x15;
    iVar2 = (uVar3 & 0x7fc) * 8;
    mmiocpy((void *)(iVar2 + *(int *)(param_1 + 0x24)),&DAT_c0404000 + iVar2,(~uVar3 & 0x7fc) << 3);
    *(int *)(param_1 + 0x168) = iVar1;
  } while (DAT_c0818e18 != iVar1);
  return;
}
