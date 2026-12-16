// 功能：释放 dst 的通用度量数据：原子地把 dst->metrics 指针从旧值清除，只有成功清除时才 kfree 旧 metrics，避免并发重复释放。
// 名称：__dst_destroy_metrics_generic
// 地址：0xc062e4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dst_destroy_metrics_generic(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = (uint *)(param_1 + 0x14);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar4 = *puVar3;
    bVar2 = false;
    if (uVar4 == param_2) {
      bVar1 = (bool)hasExclusiveAccess(puVar3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *puVar3 = (uint)&DAT_c06f86a5;
      }
    }
  } while (bVar2);
  if (param_2 == uVar4) {
    kfree(param_2 & 0xfffffffc);
    return;
  }
  return;
}
