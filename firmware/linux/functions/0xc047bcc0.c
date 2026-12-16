// 功能：将调用转交给 vm_insert_pfn_prot，不传入参数。
// 名称：vm_insert_pfn
// 地址：0xc047bcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_insert_pfn(void)

{
  vm_insert_pfn_prot();
  return;
}
