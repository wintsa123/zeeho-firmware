// 功能：hugetlb 映射的 mincore 回调占位：函数体只有 software_udf 陷阱调用，当前构建/配置下不会走到具体驻留查询逻辑（由通用 hugetlb 代码或配置排除）。
// 名称：mincore_hugetlb
// 地址：0xc047cb80
// 组件：Linux
// 反编译器：Ghidra 12.2

void mincore_hugetlb(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc047cb80);
  (*pcVar1)();
}
