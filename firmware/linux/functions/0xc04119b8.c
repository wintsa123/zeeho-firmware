// 功能：Hyp stub 的 IRQ 向量占位处理，进入死循环
// 名称：__hyp_stub_irq
// 地址：0xc04119b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hyp_stub_irq(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
