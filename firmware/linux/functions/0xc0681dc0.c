// 功能：将ping socket加入ping哈希表：按地址/端口计算hash并插入对应hlist。
// 名称：ping_hash
// 地址：0xc0681dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_hash(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0681dc0);
  (*pcVar1)();
}
