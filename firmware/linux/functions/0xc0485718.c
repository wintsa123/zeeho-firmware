// 功能：memblock_find_in_range_node 的简化包装：使用 NUMA_NO_NODE 与 flags=0，在 [start,end) 内按 align 查找 size 字节空闲区。
// 名称：memblock_find_in_range
// 地址：0xc0485718
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_find_in_range
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_24 [2];

  auStack_24[0] = param_3;
  if (DAT_c084255c == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  while ((iVar1 = memblock_find_in_range_node
                            (auStack_24[0],param_4,param_1,param_2,0xffffffff,iVar2), iVar1 == 0 &&
         (iVar2 != 0))) {
    printk(&DAT_c07545a0,auStack_24);
    iVar2 = 0;
  }
  return iVar1;
}
