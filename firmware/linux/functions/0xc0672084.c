// 功能：协议 hash 回调的异常桩：函数体直接经 software_udf 触发未定义指令并指向自身地址，代表该协议未实现/不应调用的哈希回调。
// 名称：udp_lib_hash
// 地址：0xc0672084
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_lib_hash(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0672084);
  (*pcVar1)();
}
