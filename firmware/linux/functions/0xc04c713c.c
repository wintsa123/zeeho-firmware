// 功能：释放 proc_dir_entry 引用：原子循环递减 pde+0x40 的引用计数，仅当计数归零时关中断从全局 proc inode ida 删除其 inode 号，若条目类型为符号链接（mode & 0xf000 == 0xa000）则先 kfree 其 +0x3c 处的链接字符串，最后 kfree pde 自身。
// 名称：pde_put
// 地址：0xc04c713c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pde_put(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 0x10;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  disableIRQinterrupts();
  ida_remove(0xc0844ba8,*param_1 + 0x10000000);
  if ((*(ushort *)(param_1 + 1) & 0xf000) == 0xa000) {
    kfree(param_1[0xf]);
  }
  kfree(param_1);
  return;
}
