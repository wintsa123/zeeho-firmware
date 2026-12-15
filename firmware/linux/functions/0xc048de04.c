// 功能：zsmalloc 的 zspage 映射辅助函数的异常分支：反编译仅保留调用 software_udf 的 BUG trap，正常映射逻辑已被内联到调用方
// 名称：get_zspage_mapping.part.0
// 地址：0xc048de04
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_zspage_mapping_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc048de04);
  (*pcVar1)();
}
