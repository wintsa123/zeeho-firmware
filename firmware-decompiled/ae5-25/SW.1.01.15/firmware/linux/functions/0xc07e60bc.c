// 功能：从 memblock 中分配早期内核内存：遍历内存类型范围并按 chosen flags 调用 memblock_find_in_range_node 查找合适区间，成功后 memblock_reserve 保留并清零返回。
// 名称：__alloc_memory_core_early
// 地址：0xc07e60bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __alloc_memory_core_early
              (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              uint param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_30;
  undefined4 uStack_2c;

  iStack_30 = param_3;
  uStack_2c = param_4;
  uVar1 = choose_memblock_flags();
  uVar4 = DAT_c0818e54;
  if (param_10 == 0 && param_9 < DAT_c0818e54) {
    uVar4 = param_9;
  }
  while (iVar2 = memblock_find_in_range_node(iStack_30,param_5,param_7,uVar4,param_1,uVar1),
        iVar2 == 0) {
    if (-1 < (int)(uVar1 << 0x1e)) goto LAB_c07e6110;
    uVar1 = uVar1 & 0xfffffffd;
    printk(&DAT_c07545a0,&iStack_30);
  }
  iVar3 = memblock_reserve(iVar2,iStack_30);
  if (iVar3 == 0) {
    iVar2 = iVar2 + 0x7f000000;
    if (iStack_30 != 0) {
      __memzero(iVar2);
    }
  }
  else {
LAB_c07e6110:
    iVar2 = 0;
  }
  return iVar2;
}
