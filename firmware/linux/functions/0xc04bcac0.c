// 功能：处理 AIO 环的用户态地址重映射（mremap）：遍历当前 mm 的 aio 上下文列表，按旧环地址匹配 ctx 并确认环未被导出（+0x1c==0），把 ring 起始地址字段（+0x50、+0x3c）更新为新地址 vma 起始，找到返回 0，否则 -EINVAL
// 名称：aio_ring_mremap
// 地址：0xc04bcac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 aio_ring_mremap(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1[8] + 0x180) + 8);
  if (iVar5 != 0) {
    piVar4 = (int *)(*(int *)(param_1[8] + 0x180) + 0xc);
    iVar2 = 0;
    do {
      iVar1 = *piVar4;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc4) == param_1[0x14])) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          uVar3 = *param_1;
          *(undefined4 *)(iVar1 + 0x50) = uVar3;
          *(undefined4 *)(iVar1 + 0x3c) = uVar3;
          return 0;
        }
        return 0xffffffea;
      }
    } while (iVar2 != iVar5);
  }
  return 0xffffffea;
}
