// 功能：编译器拆分出的空桩函数：直接调用 software_udf 触发未定义指令陷入，不返回。
// 名称：icmp_timestamp.part.0
// 地址：0xc0676ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_timestamp_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0676ed8);
  (*pcVar1)();
}
