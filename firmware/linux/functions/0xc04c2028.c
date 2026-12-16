// 功能：非法 ACL 类型分支的陷阱桩：调用 software_udf(2, 0xc04c2028) 获取断点指令地址并跳转执行，用于 forget_cached_acl 遇到不支持的 ACL 类型时触发未定义指令异常以暴露调用栈
// 名称：acl_by_type.part.0
// 地址：0xc04c2028
// 组件：Linux
// 反编译器：Ghidra 12.2

void acl_by_type_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04c2028);
  (*pcVar1)();
}
