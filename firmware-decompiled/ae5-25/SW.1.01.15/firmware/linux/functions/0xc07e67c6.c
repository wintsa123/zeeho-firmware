// 功能：在限定物理地址下分配 memblock 基础内存：调用 __memblock_alloc_base，失败时 panic 并输出请求大小与地址上限。
// 名称：memblock_alloc_base
// 地址：0xc07e67c6
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_alloc_base(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;

  uVar1 = __memblock_alloc_base();
  if ((int)uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("ERROR: Failed to allocate 0x%llx bytes below 0x%llx.\n",(int)((ulonglong)uVar1 >> 0x20),
          param_1,0,param_3,0);
  }
  return;
}
