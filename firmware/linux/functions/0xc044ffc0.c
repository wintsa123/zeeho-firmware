// 功能：根据 futex_key 类型获取引用：共享匿名 futex 增加 mm 引用计数，文件映射 futex 调用 ihold 增加 inode 引用。
// 名称：get_futex_key_refs
// 地址：0xc044ffc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_futex_key_refs(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = *(uint *)(param_1 + 8) & 3;
    if (uVar2 == 1) {
      ihold();
      return;
    }
    if (uVar2 == 2) {
      piVar3 = (int *)(*(int *)(param_1 + 4) + 0x2c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      return;
    }
  }
  return;
}
