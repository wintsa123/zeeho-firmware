// 功能：将调用转交给 __handle_domain_irq。
// 名称：__idmap_text_end
// 地址：0xc0408230
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void __idmap_text_end(undefined4 param_1,undefined4 param_2)

{
  __handle_domain_irq(0,param_1,0,param_2);
  return;
}
