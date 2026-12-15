// 功能：初始化 kmem_cache 结构：校验对象大小与对齐，设置 SLAB_HWCACHE_ALIGN 等标志，计算 order/对象数并完成 CPU 缓存与 sysfs 初始化，失败时回滚释放
// 名称：__kmem_cache_create
// 地址：0xc048b70c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kmem_cache_create(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar7 = *(uint *)(param_1 + 0x10);
  if ((uVar7 & 3) != 0) {
    uVar7 = uVar7 + 3 & 0xfffffffc;
  }
  if ((int)(param_2 << 0x15) < 0) {
    uVar4 = 8;
    uVar7 = uVar7 + 7 & 0xfffffff8;
  }
  else {
    uVar4 = 4;
  }
  if (uVar4 < *(uint *)(param_1 + 0x54)) {
    uVar4 = *(uint *)(param_1 + 0x54);
  }
  if (uVar4 < 9) {
    *(uint *)(param_1 + 0x54) = uVar4;
LAB_c048b7ee:
    *(undefined4 *)(param_1 + 0x30) = 0x40;
  }
  else {
    param_2 = param_2 & 0xfffefbff;
    *(uint *)(param_1 + 0x54) = uVar4;
    if (uVar4 < 0x41) goto LAB_c048b7ee;
    *(uint *)(param_1 + 0x30) = uVar4;
  }
  iVar1 = slab_is_available();
  iVar5 = *(int *)(param_1 + 0x54);
  uVar7 = iVar5 + -1 + uVar7 & -iVar5;
  if (iVar1 == 0) {
    uVar9 = 0x2000000;
  }
  else {
    uVar9 = 0x24000c0;
  }
  uVar4 = uVar7;
  if (uVar7 < 0x10) {
    uVar4 = iVar5 + 0xf;
  }
  if (uVar7 < 0x10) {
    uVar4 = uVar4 & -iVar5;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((*(int *)(param_1 + 0x3c) == 0) && (-1 < (int)(param_2 << 0xc))) {
    uVar7 = param_2 | 0x40000000;
    uVar2 = calculate_slab_order(param_1,uVar4,uVar7);
    uVar8 = *(uint *)(param_1 + 0x20);
    if ((uVar8 != 0) && (uVar8 <= *(uint *)(param_1 + 0x50))) goto LAB_c048b79c;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (-1 < (int)(param_2 << 8)) {
    uVar7 = param_2 | 0x80000000;
    uVar2 = calculate_slab_order(param_1,uVar4,uVar7);
    uVar8 = *(uint *)(param_1 + 0x20);
    if (uVar8 != 0 && uVar2 < uVar8) goto LAB_c048b79c;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar2 = calculate_slab_order(param_1,uVar4,param_2);
  uVar8 = *(uint *)(param_1 + 0x20);
  if (uVar8 == 0) {
    return -7;
  }
  uVar7 = param_2;
LAB_c048b79c:
  uVar3 = __udivsi3(uVar2,*(undefined4 *)(param_1 + 0x30));
  *(uint *)(param_1 + 0x38) = uVar8;
  if ((uVar7 & 0x4000) == 0) {
    uVar6 = 0x4000;
  }
  else {
    uVar6 = 0x4001;
  }
  *(uint *)(param_1 + 0x1c) = uVar7;
  *(uint *)(param_1 + 0x10) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  reciprocal_value(&uStack_28,uVar4);
  *(undefined4 *)(param_1 + 0x14) = uStack_28;
  *(undefined4 *)(param_1 + 0x18) = uStack_24;
  if (*(int *)(param_1 + 0x1c) < 0) {
    uVar3 = kmalloc_slab(*(undefined4 *)(param_1 + 0x38),0);
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    iVar1 = setup_cpu_cache(param_1,uVar9);
  }
  else {
    iVar1 = setup_cpu_cache(param_1,uVar9);
  }
  if (iVar1 == 0) {
    return 0;
  }
  __kmem_cache_release(param_1);
  return iVar1;
}
