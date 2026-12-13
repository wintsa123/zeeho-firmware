// 功能：功能未能确认；可见对 pcpu_alloc_alloc_info、memblock_virt_alloc_try_nid_nopanic 的调用。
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
