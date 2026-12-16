// 功能：将调用转交给 software_hvc。
// 名称：__hyp_set_vectors
// 地址：0xc0411988
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hyp_set_vectors(void)

{
  software_hvc(0);
  return;
}
