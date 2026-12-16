// 功能：初始化 gate_vma(门页虚拟内存区)：把全局 vma 模板标志位 _DAT_c0836214 按位或 0x180(VM_READ|VM_EXEC 类标志)后写入 DAT_c0804cf4，返回0；该 VMA 供异常返回时访问内核页。
// 名称：gate_vma_init
// 地址：0xc07df1fe
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gate_vma_init(void)

{
  DAT_c0804cf4 = _DAT_c0836214 | 0x180;
  return 0;
}
