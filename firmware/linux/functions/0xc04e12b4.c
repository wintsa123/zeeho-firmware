// 功能：异常陷阱占位入口：直接通过 software_udf 触发未定义指令异常，用于不可达或内部错误路径。
// 名称：fuse_set_nowrite.part.0
// 地址：0xc04e12b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_set_nowrite_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04e12b4);
  (*pcVar1)();
}
