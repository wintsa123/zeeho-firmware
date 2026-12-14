// 功能：为 per-CPU 分配器分配结构体内存：按分组数与单元数计算 pcpu_alloc_info、组描述符和单元数组总大小，用 memblock 申请连续区并清零，失败返回空指针。
// 名称：pcpu_alloc_alloc_info
// 地址：0xc07e5708
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_alloc_alloc_info(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_1 * 0xc + 0x20;
  uVar2 = iVar3 + param_2 * 4 + 0xfffU & 0xfffff000;
  iVar1 = memblock_virt_alloc_try_nid_nopanic(uVar2,0,0,0,0xffffffff);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x28) = iVar3 + iVar1;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 * 4) = 1;
    }
    *(uint *)(iVar1 + 0x18) = uVar2;
    *(int *)(iVar1 + 0x1c) = param_1;
  }
  return;
}
