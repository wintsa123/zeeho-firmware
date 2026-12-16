// 功能：初始化每 CPU 区：分配 pcpu_alloc_info 并按各单元需要计算单元大小，用 memblock 申请首块空间后调用 pcpu_setup_first_chunk，任一步失败打印错误并 panic。
// 名称：setup_per_cpu_areas
// 地址：0xc07e5be4
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_per_cpu_areas(void)

{
  int iVar1;
  int iVar2;

  iVar1 = pcpu_alloc_alloc_info(1);
  iVar2 = memblock_virt_alloc_try_nid_nopanic(0x8000,0x1000,0x80ffffff,0,0xffffffff);
  if ((iVar1 == 0) || (iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to allocate memory for percpu areas.");
  }
  *(undefined4 *)(iVar1 + 8) = 0x8000;
  *(undefined4 *)(iVar1 + 0xc) = 0x8000;
  *(undefined4 *)(iVar1 + 0x10) = 0x8000;
  *(undefined4 *)(iVar1 + 0x14) = 0x8000;
  *(undefined4 *)(iVar1 + 0x20) = 1;
  **(uint **)(iVar1 + 0x28) = (uint)(iVar2 == 0);
  iVar1 = pcpu_setup_first_chunk(iVar1,iVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to initialize percpu areas.");
  }
  return;
}
