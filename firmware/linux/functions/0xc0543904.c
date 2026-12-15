// 功能：异常路径占位：调用 software_udf(1, 0xc0543904) 触发未定义指令，用于不可达的 DMA 取消映射分支。
// 名称：unmap_single.part.0
// 地址：0xc0543904
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_single_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0543904);
  (*pcVar1)();
}
