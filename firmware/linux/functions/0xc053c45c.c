// 功能：遍历 percpu_ida 中所有空闲 ID 并对每个调用回调 fn：先扫描每 CPU 空闲标签块，再扫描全局空闲页数组，回调返回非 0 时提前返回该值。
// 名称：percpu_ida_for_each_free
// 地址：0xc053c45c
// 组件：Linux
// 反编译器：Ghidra 12.2

int percpu_ida_for_each_free(int param_1,code *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  disableIRQinterrupts();
  puVar6 = *(uint **)(param_1 + 0xc);
  uVar4 = *puVar6;
  if (uVar4 != 0) {
    uVar3 = param_3;
    uVar5 = 1;
    do {
      iVar2 = (*param_2)(puVar6[uVar5],param_3,uVar3,uVar4,param_4);
      uVar3 = uVar5 + 1;
      if (iVar2 != 0) break;
      uVar4 = *puVar6;
      bVar1 = uVar5 < uVar4;
      uVar5 = uVar3;
    } while (bVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      iVar2 = (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2),param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
    } while (uVar4 < *(uint *)(param_1 + 0x20));
  }
  return 0;
}
