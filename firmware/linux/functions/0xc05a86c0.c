// 功能：按 MTD 写入尺寸约束分配内存：把请求大小限制在 4MB 内，以 writesize（至少 4KB）为对齐粒度在分配失败时逐次减半重试，成功返回缓冲并更新请求大小。
// 名称：mtd_kmalloc_up_to
// 地址：0xc05a86c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_kmalloc_up_to(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *param_2;
  uVar3 = *(uint *)(param_1 + 0x14);
  if (0x3fffff < uVar1) {
    uVar1 = 0x400000;
  }
  *param_2 = uVar1;
  if (uVar3 < 0x1000) {
    uVar3 = 0x1000;
  }
  while( true ) {
    if (uVar1 <= uVar3) {
      __kmalloc(uVar1,0x24000c0,param_3,param_4);
      return;
    }
    iVar2 = __kmalloc(uVar1,0x401200);
    if (iVar2 != 0) break;
    uVar1 = *param_2;
    *param_2 = uVar1 >> 1;
    param_3 = -*(int *)(param_1 + 0x14);
    uVar1 = ((uVar1 >> 1) + *(int *)(param_1 + 0x14)) - 1 & param_3;
    *param_2 = uVar1;
  }
  return;
}
