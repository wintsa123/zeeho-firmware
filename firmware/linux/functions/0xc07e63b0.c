// 功能：在指定 NUMA 节点分配启动内存（无 panic）：调用 __alloc_memory_core_early 并传入目标节点与对齐/上限参数。
// 名称：___alloc_bootmem_node_nopanic
// 地址：0xc07e63b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ___alloc_bootmem_node_nopanic
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar1 = param_2;
  while( true ) {
    uVar2 = __alloc_memory_core_early
                      (*(undefined4 *)(param_1 + 0x5ec),uVar1,param_2,0,param_3,0,param_4,0,param_5,
                       0);
    if ((int)uVar2 != 0) {
      return (int)uVar2;
    }
    uVar2 = __alloc_memory_core_early
                      (0xffffffff,(int)((ulonglong)uVar2 >> 0x20),param_2,0,param_3,0,param_4,0,
                       param_5,0);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) break;
    if (param_4 == 0) {
      return 0;
    }
    param_4 = 0;
  }
  return (int)uVar2;
}
